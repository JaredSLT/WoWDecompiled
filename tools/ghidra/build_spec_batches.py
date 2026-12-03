#!/usr/bin/env python3
"""Write ghidra/spec-inbox/manifest/*.json for the clean-room spec pass.

Reads the catalog, the opcode table, the script-argument table, and the
class map. Does not rename functions and does not open Ghidra.
"""

import json
import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "ghidra" / "spec-inbox" / "manifest"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
CLASSMAP = ROOT / "ghidra" / "index" / "class-map.jsonl"
OPCODES = ROOT / "wiki" / "vanilla-1.12.1" / "re7-opcodes.md"
SCRIPTS = ROOT / "wiki" / "vanilla-1.12.1" / "re7-script-args.md"


def load_symbols():
    data = json.loads(SYMBOLS.read_text())
    by_addr = {}
    by_name = {}
    for row in data["functions"]:
        addr = row["addr"].lower()
        by_addr[addr] = row
        by_name[row["name"]] = row
    return by_addr, by_name


def norm_addr(text):
    value = int(text, 16)
    return f"0x{value:08x}"


def listing(addr):
    raw = addr[2:]
    return f"ghidra/decompiled/{raw[2:4]}/{raw}.c"


def fn(by_addr, addr):
    row = by_addr.get(addr.lower())
    if row is None:
        raise SystemExit(f"missing catalog address {addr}")
    return {
        "addr": row["addr"],
        "name": row["name"],
        "size": row["size"],
        "listing": listing(row["addr"]),
    }


def write(batch):
    path = OUT / f"{batch['id']}.json"
    path.write_text(json.dumps(batch, indent=2) + "\n")
    return batch["id"]


def opcodes(by_addr):
    rows = []
    for line in OPCODES.read_text().splitlines():
        match = re.match(r"^(0x[0-9a-fA-F]+) \| (0x[0-9a-fA-F]+) \| (0x[0-9a-fA-F]+)\s*$", line)
        if match:
            rows.append(tuple(norm_addr(part) for part in match.groups()))
    if len(rows) != 387:
        raise SystemExit(f"expected 387 opcode rows, got {len(rows)}")
    groups = defaultdict(list)
    for opcode, handler, origin in rows:
        groups[handler].append({"opcode": opcode, "registered_from": origin})
    # Largest shared handlers first so one function is read once.
    ordered = sorted(groups.items(), key=lambda item: (-len(item[1]), item[0]))
    batches = []
    current = []
    count = 0
    for handler, entries in ordered:
        chunk = {"handler": handler, "entries": entries}
        if len(entries) >= 20 or count + len(entries) > 25:
            if current:
                batches.append(current)
                current = []
                count = 0
            if len(entries) >= 20:
                batches.append([chunk])
                continue
        current.append(chunk)
        count += len(entries)
    if current:
        batches.append(current)
    ids = []
    for index, chunks in enumerate(batches, 1):
        functions = []
        for chunk in chunks:
            info = fn(by_addr, chunk["handler"])
            info["opcodes"] = chunk["entries"]
            functions.append(info)
        ids.append(write({
            "id": f"opcodes-{index:02d}",
            "chapter": "spec/opcodes.md",
            "task": (
                "Server handlers. One section per opcode. Read each handler once. "
                "Say which opcode selects which arm. A handler that returns without "
                "a read is 'reads nothing.' Do not copy a wowm name as a measured fact."
            ),
            "wiki": [
                "wiki/vanilla-1.12.1/re7-opcodes.md",
                "wiki/vanilla-1.12.1/re7-packets.md",
                "wiki/vanilla-1.12.1/spec/00-corrections.md",
            ],
            "functions": functions,
        }))
    return ids


def script_batches(by_name):
    rows = []
    started = False
    for line in SCRIPTS.read_text().splitlines():
        if line.startswith("name | arguments"):
            started = True
            continue
        if not started or line.startswith("---") or not line.strip():
            continue
        name, _, arguments = line.partition(" | ")
        name = name.strip()
        if name:
            rows.append((name, arguments.strip()))
    if len(rows) < 500:
        raise SystemExit(f"expected about 585 script rows, got {len(rows)}")

    def bucket(name):
        if name.startswith("Usage"):
            return "method"
        low = name.lower()
        for key in ("unit", "guild", "loot", "battlefield", "taxi", "pet", "cast"):
            if key in low and not (key == "pet" and "petition" in low):
                return key
        if name.startswith("Get"):
            return "get"
        if name.startswith("Set"):
            return "set"
        return "other"

    groups = defaultdict(list)
    for name, arguments in rows:
        groups[bucket(name)].append({"name": name, "arguments": arguments})
    ids = []
    index = 1
    for key in ("unit", "cast", "guild", "taxi", "loot", "pet", "battlefield", "method", "get", "set", "other"):
        items = groups[key]
        for start in range(0, len(items), 25):
            chunk = items[start:start + 25]
            resolved = []
            for item in chunk:
                row = by_name.get(item["name"])
                entry = dict(item)
                if row:
                    entry.update({
                        "addr": row["addr"],
                        "size": row["size"],
                        "listing": listing(row["addr"]),
                        "catalog_name": row["name"],
                    })
                else:
                    entry["catalog_name"] = None
                    entry["note"] = "No catalog function has this exact name. Search symbols.json summaries for the Usage string, then read that function."
                resolved.append(entry)
            ids.append(write({
                "id": f"script-{index:02d}",
                "chapter": "spec/script.md",
                "task": (
                    "Script semantics. For each name: arguments, return count, failure return, "
                    "the update field or packet it reads, and the opcode it sends if it sends one. "
                    "Usage text is not semantics. If the body only rejects a bad argument, say so."
                ),
                "wiki": [
                    "wiki/vanilla-1.12.1/re7-script-args.md",
                    "wiki/vanilla-1.12.1/re7-script-ret.md",
                    "wiki/vanilla-1.12.1/ui-script.md",
                ],
                "group": key,
                "functions": resolved,
            }))
            index += 1
    return ids


def rtti_batches():
    rows = []
    for line in CLASSMAP.read_text().splitlines():
        if not line.strip():
            continue
        row = json.loads(line)
        if not row.get("refs"):
            continue
        if row.get("readable") == "NTempest::C3Vector":
            continue
        rows.append(row)
    ids = []
    for index, start in enumerate(range(0, len(rows), 15), 1):
        chunk = rows[start:start + 15]
        functions = []
        for row in chunk:
            seen = set()
            sites = []
            for ref in row["refs"]:
                addr = ref["function"]
                if addr in seen:
                    continue
                seen.add(addr)
                sites.append({
                    "addr": addr,
                    "name": ref.get("function_name"),
                    "size": ref.get("function_size"),
                    "listing": listing(addr),
                })
            functions.append({
                "descriptor": row["addr"],
                "readable": row.get("readable"),
                "kind": row.get("kind"),
                "sites": sites,
            })
        ids.append(write({
            "id": f"types-{index:02d}",
            "chapter": "spec/types.md",
            "task": (
                "RTTI allocation sizes. For each descriptor, open the functions that push the name. "
                "Keep a size only when the allocator argument is a constant byte count. Stores below "
                "that size are fields. Name a field only for capacity, count, or a pointer. Otherwise at_0xN. "
                "Drop a store past the allocation. Do not invent a vtable. If no constant size exists, "
                "write one line: no constant allocation. Skip C3Vector."
            ),
            "wiki": [
                "wiki/vanilla-1.12.1/catalog/c3vector.md",
                "wiki/vanilla-1.12.1/catalog/layouts.md",
            ],
            "functions": functions,
        }))
    return ids


def fixed(by_addr, by_name, spec):
    ids = []
    for batch in spec:
        functions = []
        for addr in batch.get("addrs", []):
            functions.append(fn(by_addr, norm_addr(addr)))
        for name in batch.get("names", []):
            row = by_name.get(name)
            if row is None:
                raise SystemExit(f"missing name {name}")
            functions.append(fn(by_addr, row["addr"]))
        ids.append(write({
            "id": batch["id"],
            "chapter": batch["chapter"],
            "task": batch["task"],
            "wiki": batch["wiki"],
            "functions": functions,
        }))
    return ids


FIXED = [
    {
        "id": "objects-create",
        "chapter": "spec/objects.md",
        "task": "Create-object reader. Prose order: packed guid, type byte, flag byte, each set bit, then which constructor runs. State what the type-3 stack byte changes. Do not treat a public Northshire table as the exe order.",
        "wiki": ["wiki/vanilla-1.12.1/re7-update.md", "wiki/vanilla-1.12.1/protocol.md", "wiki/vanilla-1.12.1/spec/00-corrections.md"],
        "addrs": ["0x00465c50", "0x004660a0", "0x00466350"],
    },
    {
        "id": "objects-values",
        "chapter": "spec/objects.md",
        "task": "Values update. Mask-block count, which slots are read, when a clear bit stores 0, and the field count for a player versus every other player.",
        "wiki": ["wiki/vanilla-1.12.1/re7-update.md", "wiki/vanilla-1.12.1/update-fields.md"],
        "addrs": ["0x00465330", "0x00466590", "0x00465bb0", "0x00465a80"],
    },
    {
        "id": "objects-destroy",
        "chapter": "spec/objects.md",
        "task": "Out-of-range and destroy. Separate a leading type 4, a main-loop type 4 or 5, a type-5 pre-pass, and opcode 0x00aa. Do not invent a high-guid enum for nibbles 0x6 and 0x8.",
        "wiki": ["wiki/vanilla-1.12.1/re7-update.md"],
        "addrs": ["0x00465ec0", "0x00465fd0", "0x00467230", "0x004674a0", "0x00467800"],
    },
    {
        "id": "objects-move",
        "chapter": "spec/objects.md",
        "task": "Movement block inside create. Read 0x0047eba0 and state the bit the instruction tests. spec/00-corrections.md forbids copying 0x00000200 over a disagreeing test. Then the optional fields, the six speeds, and the spline arm.",
        "wiki": ["wiki/vanilla-1.12.1/protocol.md", "wiki/vanilla-1.12.1/movement.md", "wiki/vanilla-1.12.1/spec/00-corrections.md"],
        "addrs": ["0x0047eba0", "0x0047f050", "0x0047ecb0"],
    },
    {
        "id": "objects-ctors",
        "chapter": "spec/objects.md",
        "task": "One note per object type 0 through 7. What each constructor stores before the field clear. Clear sizes already measured stay cited, not recomputed.",
        "wiki": ["wiki/vanilla-1.12.1/re7-update.md", "wiki/vanilla-1.12.1/re7-formats.md"],
        "addrs": ["0x00466a20", "0x00613af0", "0x005d8400", "0x005d81f0", "0x005d7730", "0x005fb880", "0x005fad50", "0x005debe0", "0x005dd2e0", "0x005f7c40", "0x005f6f30", "0x005d5420", "0x005d5140", "0x005d6260", "0x005d6050"],
    },
    {
        "id": "login-create",
        "chapter": "spec/login.md",
        "task": "Measure CMSG_CHAR_CREATE. Count the bytes after the name. Do not copy the eight-byte sentence or the nine-token list until the writer agrees. Also the create, delete, and enum result bytes.",
        "wiki": ["wiki/vanilla-1.12.1/protocol.md", "wiki/vanilla-1.12.1/spec/00-corrections.md"],
        "names": ["ClientServices_UpdateGlueLogin"],
    },
    {
        "id": "login-cipher",
        "chapter": "spec/login.md",
        "task": "State whether the SMSG_AUTH_RESPONSE header passes through the 40-byte cipher. Challenge and session stay clear. Do not write a way to forge a CRC or mint a signature. Result codes may be cited.",
        "wiki": ["wiki/vanilla-1.12.1/protocol.md", "wiki/vanilla-1.12.1/re6-hash.md", "wiki/vanilla-1.12.1/spec/00-corrections.md"],
        "addrs": ["0x005b5630", "0x005b65f0", "0x005b5450", "0x005b41b0"],
    },
    {
        "id": "services-mail",
        "chapter": "spec/services.md",
        "task": "Mail send and the list dword at mail +0x118. Widths for the four unnamed uint32s. Do not invent names.",
        "wiki": ["wiki/vanilla-1.12.1/services.md", "wiki/vanilla-1.12.1/re7-packets.md"],
        "addrs": ["0x004ac980"],
    },
    {
        "id": "services-group",
        "chapter": "spec/services.md",
        "task": "Guild-event string counts, trade accept, trade status 13, party-stat flag bits, raid icon indexes, ready-check byte, loot-roll start fields.",
        "wiki": ["wiki/vanilla-1.12.1/services.md", "wiki/vanilla-1.12.1/opcodes-rest.md", "wiki/vanilla-1.12.1/re7-world.md"],
        "addrs": ["0x004bf720", "0x004bc090", "0x0061bfa0", "0x0061c0b0"],
    },
    {
        "id": "services-world",
        "chapter": "spec/services.md",
        "task": "Area-trigger row, weather opcode and type integers, world-state pair fields, taxi show-nodes mask, corpse query extra dword, quest-complete extra dword.",
        "wiki": ["wiki/vanilla-1.12.1/re7-world.md", "wiki/vanilla-1.12.1/town.md", "wiki/vanilla-1.12.1/presentation.md"],
        "addrs": ["0x004921c0", "0x004de510", "0x006c5e80"],
    },
    {
        "id": "services-pet",
        "chapter": "spec/services.md",
        "task": "Pet action data word, the unnamed byte between command and enabled, talent-row field widths, battleground join uint32s.",
        "wiki": ["wiki/vanilla-1.12.1/services.md", "wiki/vanilla-1.12.1/re7-dbc-cols.md"],
        "addrs": ["0x005eaca0"],
    },
    {
        "id": "services-cache",
        "chapter": "spec/cache.md",
        "task": "WDB record layouts from the reads. Name a field only when the image names it. Close item, creature, quest, game object, NPC text, page text, guild, and pet name as widths.",
        "wiki": ["wiki/vanilla-1.12.1/re8-cache.md", "wiki/vanilla-1.12.1/formats.md"],
        "addrs": ["0x00563150", "0x00560170", "0x005ae350"],
    },
    {
        "id": "input-pump",
        "chapter": "spec/input.md",
        "task": "One row per window-procedure tag 0 through 0xe: Win32 message, category emitted, payload. Tags already described stay cited. The unlabeled tags are the work.",
        "wiki": ["wiki/vanilla-1.12.1/loop.md", "wiki/vanilla-1.12.1/re7-bus.md"],
        "addrs": ["0x0042cfe0", "0x0042f3c0", "0x00423920"],
    },
    {
        "id": "input-bind",
        "chapter": "spec/input.md",
        "task": "Binding command to default key to script to opcode to movement-bit index. Do not stop at the XML name.",
        "wiki": ["wiki/vanilla-1.12.1/controls.md", "wiki/vanilla-1.12.1/movement.md"],
        "names": ["ParseBindingXml", "Binding_MatchKeyName", "UIBindings_SetKey"],
    },
    {
        "id": "input-cvar",
        "chapter": "spec/cvars.md",
        "task": "Cvar table. For each registration you open: name, default, and the numeric clamp or enum. An unopened callee stays unknown, not 'none'. Do not confuse 214 call sites with 379 names.",
        "wiki": ["wiki/vanilla-1.12.1/re7-cvars.md", "wiki/vanilla-1.12.1/re7-cvar.md"],
        "names": ["CVar_Register_fullAlpha_lodDist", "ConsoleDeviceInitialize"],
    },
    {
        "id": "input-bus",
        "chapter": "spec/input.md",
        "task": "Event-bus indexes that have no handler. Confirm 0, 3, and 0x12 through 0x1a are unemitted or emitted with no registrant. Resolve 0x1b versus 0x1c only if the instructions disagree. Do not invent gameplay for an empty index.",
        "wiki": ["wiki/vanilla-1.12.1/re7-bus.md", "wiki/vanilla-1.12.1/loop.md"],
        "addrs": ["0x004245b0", "0x0041fca0", "0x00420e20", "0x00420f70", "0x00420ff0", "0x00421030"],
    },
    {
        "id": "render-device",
        "chapter": "spec/render.md",
        "task": "Map gx state ids to blend, alpha, fog, and texture enable on both OpenGL and D3D9. No shader text.",
        "wiki": ["wiki/vanilla-1.12.1/graphics.md", "wiki/vanilla-1.12.1/re-device.md"],
        "addrs": ["0x00589ac0", "0x0058dd70", "0x00598e40", "0x0059ba10"],
    },
    {
        "id": "render-m2",
        "chapter": "spec/render.md",
        "task": "M2 batches. Write a skinning sum only if the body computes one.",
        "wiki": ["wiki/vanilla-1.12.1/formats.md", "wiki/vanilla-1.12.1/re-draw.md"],
        "names": ["M2Model_BuildRuntime"],
        "addrs": ["0x00707680", "0x00708900"],
    },
    {
        "id": "render-wmo",
        "chapter": "spec/render.md",
        "task": "WMO draw and portals. Write a visibility test only if a compare exists.",
        "wiki": ["wiki/vanilla-1.12.1/presentation.md", "wiki/vanilla-1.12.1/formats.md"],
        "addrs": ["0x006b6420", "0x006b68f0", "0x006c4530", "0x006c3a20"],
    },
    {
        "id": "render-adt",
        "chapter": "spec/render.md",
        "task": "ADT UVs, holes, and index order. The four-layer lerp is already in spec/00-corrections.md. Do not print shader text.",
        "wiki": ["wiki/vanilla-1.12.1/re6-blend.md", "wiki/vanilla-1.12.1/formats.md", "wiki/vanilla-1.12.1/spec/00-corrections.md"],
        "addrs": ["0x00683bf0", "0x00684510", "0x006beb50", "0x006bf690"],
    },
    {
        "id": "render-light",
        "chapter": "spec/render.md",
        "task": "Lighting clock and fog. Leave the Light param index unnamed if the exe does not name it. Do not add a sun-elevation cutoff.",
        "wiki": ["wiki/vanilla-1.12.1/presentation.md", "wiki/vanilla-1.12.1/re5-fog.md", "wiki/vanilla-1.12.1/re4-light.md"],
        "names": ["Light_BuildColourTable"],
        "addrs": ["0x0066ff60", "0x00681070", "0x007e57e0"],
    },
    {
        "id": "render-fx",
        "chapter": "spec/render.md",
        "task": "Particles and ribbons. Emission and death only as the functions compute them.",
        "wiki": ["wiki/vanilla-1.12.1/re7-formats.md", "wiki/vanilla-1.12.1/formats-more.md"],
        "addrs": ["0x0071f210", "0x00714260", "0x00718960"],
    },
    {
        "id": "render-ui",
        "chapter": "spec/render.md",
        "task": "UI ortho, text snap, and nameplate hit test. The glow phase equation stays unprinted.",
        "wiki": ["wiki/vanilla-1.12.1/re-view.md", "wiki/vanilla-1.12.1/re7-ui.md"],
        "addrs": ["0x007ad7f0", "0x0076b020", "0x0076b580"],
    },
    {
        "id": "appear-geoset",
        "chapter": "spec/appearance.md",
        "task": "Geoset enable ranges from the exe. Record each enable as a base plus the item-display dword it reads. Body slots 0, 1, 4, and 7 stay unnamed.",
        "wiki": ["wiki/vanilla-1.12.1/characters.md", "wiki/vanilla-1.12.1/re3-actor.md"],
        "names": ["CharComponent_SelectItemGeosets", "CharComponent_BuildModelFromEquip"],
    },
    {
        "id": "appear-item",
        "chapter": "spec/appearance.md",
        "task": "ItemDisplayInfo fields the geoset selector reads. DBD names are external, marked as such.",
        "wiki": ["wiki/vanilla-1.12.1/tables.md", "wiki/vanilla-1.12.1/re7-dbc-cols.md"],
        "names": ["ItemDisplayInfo_Copy", "ItemDisplayInfo_Load"],
    },
    {
        "id": "appear-creature",
        "chapter": "spec/appearance.md",
        "task": "CreatureDisplayInfo and Extra fields the component builder consumes. Unread cells stay unnamed.",
        "wiki": ["wiki/vanilla-1.12.1/characters.md"],
        "names": ["CreatureDisplayInfo_Load", "CreatureDisplayInfoExtra_Load", "ChrRaces_dbc_Copy"],
    },
    {
        "id": "appear-create",
        "chapter": "spec/appearance.md",
        "task": "Same writer as login-create if it is the character-create packet. Count bytes after the name. Outfit id is included only if the writer stores it.",
        "wiki": ["wiki/vanilla-1.12.1/protocol.md", "wiki/vanilla-1.12.1/spec/00-corrections.md"],
        "addrs": ["0x0046b930"],
    },
    {
        "id": "sound-music",
        "chapter": "spec/sound.md",
        "task": "Zone music select, the day and night window, fade or stop, then start. Missing fade and weight constants stay unknown.",
        "wiki": ["wiki/vanilla-1.12.1/sound.md", "wiki/vanilla-1.12.1/re5-music.md", "wiki/vanilla-1.12.1/presentation.md"],
        "addrs": ["0x007a4330", "0x00460240", "0x0045cda0"],
    },
    {
        "id": "sound-voice",
        "chapter": "spec/sound.md",
        "task": "SoundEntries file pick, footsteps, and creature voice. Record the call chain. Missing constants stay unknown.",
        "wiki": ["wiki/vanilla-1.12.1/sound.md", "wiki/vanilla-1.12.1/re-device.md"],
        "addrs": ["0x007a4330"],
    },
    {
        "id": "types-connection",
        "chapter": "spec/types.md",
        "task": "Connection object. Collect every store whose base is the connection. Size is at least 0x1b00 only if a constant allocation says so. +0x70 is the unnamed state. Do not open Maiev.mod.",
        "wiki": ["wiki/vanilla-1.12.1/network.md", "wiki/vanilla-1.12.1/re6-warden.md", "wiki/vanilla-1.12.1/protocol.md"],
        "addrs": ["0x005aa370", "0x005ab1d0", "0x00537ce0", "0x00537600"],
    },
    {
        "id": "types-login",
        "chapter": "spec/types.md",
        "task": "Login object, 0x1f8 only if the allocation is that constant. Collect mode +0x80, HMAC key +0x19c, PIN grid +0x1ae, salt +0x1b8, and any other store inside the object. Do not print key bytes.",
        "wiki": ["wiki/vanilla-1.12.1/re6-pin.md", "wiki/vanilla-1.12.1/re6-hash.md"],
        "addrs": ["0x005b1e70", "0x005b31e0", "0x005b1170", "0x005bb430"],
    },
    {
        "id": "types-mgr",
        "chapter": "spec/types.md",
        "task": "Object manager. Confirm 0xe0 if that is the allocation. Two guid tables, active player at +0xc0 and +0xc4, hash growth. Do not invent a vtable.",
        "wiki": ["wiki/vanilla-1.12.1/world.md"],
        "names": ["ObjectMgr_InitHashMask3", "ObjectMgr_GrowHashPast13", "ObjectMgr_AllocSelfPlayer"],
    },
    {
        "id": "types-move",
        "chapter": "spec/types.md",
        "task": "Movement info block. Check the offsets in re7-move.md against the stores. Do not rename step-up results 0, 1, and 2.",
        "wiki": ["wiki/vanilla-1.12.1/re7-move.md", "wiki/vanilla-1.12.1/movement.md"],
        "addrs": ["0x00616800", "0x00616620", "0x00618900", "0x007c5cd0"],
    },
    {
        "id": "types-unit",
        "chapter": "spec/types.md",
        "task": "Unit and player objects. Allocation size if constant. Stores the constructor performs before the field clear. Clear sizes in re7-formats.md may be cited.",
        "wiki": ["wiki/vanilla-1.12.1/re7-formats.md", "wiki/vanilla-1.12.1/update-fields.md"],
        "names": ["ObjectMgr_RebuildUpdateFields", "ObjectMgr_AllocSelfPlayer"],
    },
    {
        "id": "types-device",
        "chapter": "spec/types.md",
        "task": "OpenGL device object. 0x3ab4 is already stated. Collect stores that fall inside that size. The byte at +0x20b stays unnamed if no store names it.",
        "wiki": ["wiki/vanilla-1.12.1/re-device.md", "wiki/vanilla-1.12.1/graphics.md"],
        "addrs": ["0x0058dd70", "0x005916e0"],
    },
    {
        "id": "ui-frame",
        "chapter": "spec/ui.md",
        "task": "Shared frame layout. Close the bottom-edge fallback. Cite the offsets already measured. Do not restate hit-rect fields unless the function disagrees.",
        "wiki": ["wiki/vanilla-1.12.1/re-ui.md", "wiki/vanilla-1.12.1/re3-ui.md", "wiki/vanilla-1.12.1/spec/00-corrections.md"],
        "addrs": ["0x0076a470", "0x0076b1b0", "0x00766750"],
    },
    {
        "id": "ui-button",
        "chapter": "spec/ui.md",
        "task": "Button and CheckButton. Allocation size, text fit, pushed offset, and the script stores.",
        "wiki": ["wiki/vanilla-1.12.1/re7-xml.md"],
        "addrs": ["0x00780880"],
    },
    {
        "id": "ui-scroll",
        "chapter": "spec/ui.md",
        "task": "ScrollFrame and message scroll. Scroll-child extent and line records.",
        "wiki": ["wiki/vanilla-1.12.1/re7-xml.md"],
        "names": ["CSimpleMessageScrollFrame_BuildLine"],
    },
    {
        "id": "ui-edit",
        "chapter": "spec/ui.md",
        "task": "EditBox. Script offsets inside +0x3f8 through +0x440, history, cursor. Print the offsets the function stores.",
        "wiki": ["wiki/vanilla-1.12.1/ui.md", "wiki/vanilla-1.12.1/re7-xml.md"],
        "names": ["CSimpleEditBox_UpdateCursor"],
    },
    {
        "id": "ui-model",
        "chapter": "spec/ui.md",
        "task": "Model frame and MovieFrame. File, scale, fog, and the anim callback. No shader text.",
        "wiki": ["wiki/vanilla-1.12.1/re7-xml.md"],
        "names": ["CSimpleMovieFrame_AdvanceDecodeAndScript"],
    },
    {
        "id": "ui-html",
        "chapter": "spec/ui.md",
        "task": "SimpleHTML. Which tags are compared, how BR and A rewrite the text, how width and height are scaled.",
        "wiki": ["wiki/vanilla-1.12.1/re7-xml.md"],
        "addrs": ["0x0078a3a0", "0x0078a660", "0x0078a7b0", "0x0078ab40", "0x0078adb0"],
    },
    {
        "id": "ui-slider",
        "chapter": "spec/ui.md",
        "task": "Slider, StatusBar, and ColorSelect. Value clamp, step, and the color stores.",
        "wiki": ["wiki/vanilla-1.12.1/re7-xml.md"],
        "addrs": ["0x00789930"],
        "names": ["ColorSelect_SetColorValueThumbTexture", "FrameScript_SetBackdropColor"],
    },
    {
        "id": "events-core",
        "chapter": "spec/events.md",
        "task": "How an event id is signaled. Read the signal functions. Then list every immediate event id you see in the callees you open, with the format string and the arguments. This batch is the mechanism plus the ids in these functions only.",
        "wiki": ["wiki/vanilla-1.12.1/re7-events.md", "wiki/vanilla-1.12.1/ui.md"],
        "names": ["FrameScript_SignalEvent", "FrameScript_SignalEventArgs", "FrameScript_InitEventNames", "FrameScript_CopyEventNames"],
    },
    {
        "id": "dbc-spell",
        "chapter": "spec/dbc.md",
        "task": "Spell.dbc copy. 173 cells in file order. Mark a DBD name as external. Say which cells become string pointers and which stay raw. Float versus int only where the reader treats the bits as float.",
        "wiki": ["wiki/vanilla-1.12.1/re7-dbc-cols.md", "wiki/vanilla-1.12.1/re7-dbc.md", "wiki/vanilla-1.12.1/tables.md"],
        "names": ["Spell_dbc_Copy"],
    },
    {
        "id": "dbc-char",
        "chapter": "spec/dbc.md",
        "task": "ChrRaces, ChrClasses, CharSections, CreatureDisplayInfo column copies. File order. DBD names are external.",
        "wiki": ["wiki/vanilla-1.12.1/re7-dbc-cols.md", "wiki/vanilla-1.12.1/characters.md"],
        "names": ["ChrRaces_dbc_Copy", "ChrRaces_Load"],
    },
    {
        "id": "dbc-world",
        "chapter": "spec/dbc.md",
        "task": "Map, AreaTable, TaxiNodes, TaxiPath, TaxiPathNode, Faction, SkillLine, Talent, TalentTab copies. File order. Unread tails stay unread.",
        "wiki": ["wiki/vanilla-1.12.1/tables.md", "wiki/vanilla-1.12.1/re7-dbc-cols.md"],
        "addrs": ["0x005508e0"],
    },
    {
        "id": "boot",
        "chapter": "spec/boot.md",
        "task": "Boot as a straight-line order with the two boolean gates and the failure edges. Name 0x006400e0 only if the listing supports a name. Do not restate MPQ hash construction.",
        "wiki": ["wiki/vanilla-1.12.1/boot.md", "wiki/vanilla-1.12.1/archives.md", "wiki/vanilla-1.12.1/guide/01-boot.md"],
        "names": ["PEEntry", "ClientMain", "Startup_disableOptionalSpeech"],
        "addrs": ["0x00404100", "0x004098c0", "0x006400e0"],
    },
    {
        "id": "anim-gates",
        "chapter": "spec/animation.md",
        "task": "Close or mark unknown the gates re9-anim.md left as addresses. Do not rename step-up results. Do not rewrite the blend formulas.",
        "wiki": ["wiki/vanilla-1.12.1/re9-anim.md", "wiki/vanilla-1.12.1/re8-anim.md", "wiki/vanilla-1.12.1/re7-anim.md"],
        "addrs": ["0x005fe2f0", "0x00614e90", "0x00614eb0", "0x00614210", "0x0060ea30"],
    },
]


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    by_addr, by_name = load_symbols()
    ids = []
    ids.extend(opcodes(by_addr))
    ids.extend(script_batches(by_name))
    ids.extend(rtti_batches())
    ids.extend(fixed(by_addr, by_name, FIXED))
    index = OUT / "index.json"
    index.write_text(json.dumps({"count": len(ids), "ids": ids}, indent=2) + "\n")
    print(f"{len(ids)} batches")


if __name__ == "__main__":
    main()
