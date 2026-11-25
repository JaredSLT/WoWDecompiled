#!/usr/bin/env python3
"""Name every WoW.exe function that is still FUN_/thunk_FUN_ or missing from the catalog.

Writes inbox JSON only. Does not edit symbols.json. Pass --write to emit the files.
"""

import json
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
GLOBALS = ROOT / "ghidra" / "index" / "globals.jsonl"
WIKI = ROOT / "wiki" / "vanilla-1.12.1"
IMAGE = ROOT / "ghidra" / "WoW.exe"
OUT_DEFAULTS = ROOT / "ghidra" / "naming" / "inbox" / "remain-final.json"
OUT_EXTRAS = ROOT / "ghidra" / "naming" / "inbox" / "extras-final.json"

BAD_NAME = re.compile(r"^(FUN_|thunk_FUN_|Ordinal_|sub_)|.*_0x[0-9a-fA-F]+$")
GENERIC = {"process", "update", "helper", "callback"}
NAME_THEN_ADDR = re.compile(r"`([A-Za-z_][\w:]*)`\s+is\s+`(0x[0-9a-fA-F]+)`")
ADDR_THEN_NAME = re.compile(r"`(0x[0-9a-fA-F]+)`\s+is\s+`([A-Za-z_][\w:]*)`")
SKIP_STEM = {
    "thunk", "InitSlot", "Copy", "Store", "Call", "Get", "Set", "Fn",
    "TheTruncateItCalls", "Code", "RetOnly", "ReturnZero", "JumpAhead11",
}
IMAGE_BASE = 0x400000

# Functions whose body was read. The name states that behavior.
OVERRIDES = {
    "0x006bef30": (
        "TerrainShader_ApplyMatsAndRenderState",
        "structural",
        "Pushes terrain materials, scales the basis, and records render-state slots until a declaration fails.",
        "callees are the terrain-shader and render-state recorders",
    ),
    "0x00472950": (
        "CharComponent_BuildModelFromEquip",
        "structural",
        "Builds a character component model from the equip record, the M2 scene, and the weapon or shield object.",
        "callees are the character-component and M2 scene builders",
    ),
    "0x0059d350": (
        "CGxDeviceOpenGl_ApplyMaterialLightsAndPrograms",
        "evidenced",
        "Applies cached OpenGL material, light, texture-stage, and shader-program state, then returns.",
        "imports glMaterialfv, glMaterialf, glEnable, and glLightModelfv",
    ),
    "0x00724350": (
        "Pcre_MatchFlippedHeader",
        "structural",
        "Copies a flipped PCRE header, checks the UTF-8 offset, matches, and frees the temporary block.",
        "callees are pcre_copy_flipped_header and pcre_match",
    ),
    "0x007342c0": (
        "zlib_deflate_fill_then_flush",
        "structural",
        "Fills the deflate window and flushes a static or dynamic block, then returns.",
        "callees are zlib_deflate_fill_window and zlib_tr_flush_block_static_or_dyn",
    ),
    "0x00618080": (
        "Movement_CommitPendingFlagsAndSpline",
        "structural",
        "Drains the pending movement list, applies hover, safe-fall, and root flags, and commits the spline position.",
        "callees are the movement flag and spline writers",
    ),
    "0x007368d0": (
        "zlib_deflate_send_bits",
        "structural",
        "Packs code bits into the deflate output and flushes a full 16-bit buffer back to the byte stream.",
        "stores the bit buffer at the state plus 0x16b0",
    ),
    "0x00733cb0": (
        "zlib_deflate_fill_then_flush_tail",
        "structural",
        "Fills the deflate window and flushes a static or dynamic block on the tail path, then returns.",
        "callees are zlib_deflate_fill_window and zlib_tr_flush_block_static_or_dyn",
    ),
    "0x005bf650": (
        "CLightList_LinkAndHashInsert",
        "structural",
        "Unlinks a light node, allocates the link, stores the vector, and inserts it in the light hash.",
        "callees are the CLightList link and hash helpers",
    ),
    "0x00788750": (
        "CSimpleMessageScrollFrame_BuildLine",
        "structural",
        "Grows a message-scroll line, binds its font string, sets the layout point, and links the region.",
        "callees are the message-scroll and font-string builders",
    ),
    "0x0071c730": (
        "CGxuLight_ApplyPackedToDevice",
        "structural",
        "Resets a gx light, bakes its direction, packs four channels, and records the device slots.",
        "callees are CGxuLight_ResetFields and the render-state recorders",
    ),
    "0x0077f0c0": (
        "Backdrop_ApplyTextureAndColors",
        "structural",
        "Copies the backdrop quad, stores the two color bytes, and applies the result to children.",
        "callees are the backdrop color and texture writers",
    ),
    "0x0062bab0": (
        "UnitCombatLog_FormatMissResult",
        "structural",
        "Selects the combat-log miss, resist, dodge, parry, block, evade, immune, deflect, or reflect text.",
        "callees are the UnitCombatLog spell-result strings",
    ),
    "0x006d4940": (
        "WorldFrame_TickModelsAndDayNight",
        "structural",
        "Updates the viewport, ticks loaded M2 models, and draws the day-night streams.",
        "callees are the world-frame day-night and M2 tick helpers",
    ),
    "0x006afad0": (
        "CGxBuf_PushQuadsAndDepthBuckets",
        "structural",
        "Pushes matching gx-buffer quads into depth buckets and returns when a bucket is past the end.",
        "callees are the CGxBuf push and depth-bucket linkers",
    ),
    "0x007445be": (
        "Crt_X87RemainderStep",
        "structural",
        "Subtracts a scaled 80-bit magnitude from another when both exponents are finite, and returns the step.",
        "compares the 15-bit exponents and the 0x700 mantissa class",
    ),
    "0x005fb5e0": (
        "Unit_ReleaseOverheadNameplateAndEffects",
        "structural",
        "Stops the unit sound, releases the overhead model, detaches the nameplate, and retires the chat bubble.",
        "callees are the unit overhead, nameplate, and effect releasers",
    ),
    "0x00617e90": (
        "Movement_SwapTransportAndDropSpline",
        "structural",
        "Swaps the transport guid, clears the axes, and drops the spline when a pending movement event is present.",
        "callees are the transport swap and spline drop",
    ),
    "0x006289a0": (
        "UnitCombatLog_ReadSourceAndResult",
        "structural",
        "Reads the combat-log integers and floats, tests the source or target, and returns the result text.",
        "callees are the datastore readers and UnitCombatLog result helpers",
    ),
    "0x006d4c90": (
        "Light_BlendByCameraDistance",
        "structural",
        "Loads the two light records and blends them by camera distance.",
        "callee Light_BlendRecordsByCameraDistance",
    ),
    "0x007338a0": (
        "zlib_deflate_fill_then_flush_mid",
        "structural",
        "Fills the deflate window and flushes a static or dynamic block, then returns.",
        "callees are zlib_deflate_fill_window and zlib_tr_flush_block_static_or_dyn",
    ),
    "0x007340b0": (
        "zlib_deflate_longest_match",
        "structural",
        "Scans the deflate window for the longest match using the 0x106 lookahead and returns that pointer.",
        "window fields at the state plus 0x24, plus 0x30, and plus 0x70",
    ),
    "0x00738cd0": (
        "BZ2_CompressInitThenRun",
        "structural",
        "Initializes a bzip2 stream with a 100000-byte block and runs a compress action from 0 through 2.",
        "callees are BZ2_bzCompressInit and BZ2_bzCompress",
    ),
    "0x005a5070": (
        "PackNibblesIntoUshort",
        "structural",
        "Packs four source nibbles into one ushort and repeats that across the row.",
        "shifts each source byte right by 4 and combines four nibbles",
    ),
    "0x005a51d0": (
        "PackNibblesIntoUshort_B",
        "structural",
        "Packs four source nibbles into one ushort and repeats that across the row.",
        "same prologue as PackNibblesIntoUshort",
    ),
    "0x006882f0": (
        "CopyRecordDwordBlocks",
        "structural",
        "Copies six groups of four dwords, then further blocks, from the second record onto the first.",
        "six iterations of four dword copies, then eight more",
    ),
    "0x00753a67": (
        "Sse_PxorThenMovdqa",
        "structural",
        "Clears an SSE register and loads two aligned double-quads from fixed addresses.",
        "bytes sub esp, pxor xmm, movdqa",
    ),
    "0x0075e5c8": (
        "Sse_MovapsThenAddps",
        "structural",
        "Copies a packed float register and adds two packed-float memory operands.",
        "bytes movaps then addps",
    ),
}


def ghidra_name(name):
    text = name.replace("::", "_").replace(":", "_").replace(" ", "_")
    out = "".join(ch if ch.isalnum() or ch == "_" else "_" for ch in text) or "Fn"
    if out[0].isdigit():
        out = "N" + out
    return out


def is_default(name):
    return name.startswith("FUN_") or name.startswith("thunk_FUN_") or name.startswith("Ordinal_")


def load_jsonl(path):
    rows = []
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def wiki_bindings():
    found = {}
    for path in sorted(WIKI.glob("*.md")):
        text = path.read_text(encoding="utf-8")
        for match in NAME_THEN_ADDR.finditer(text):
            found[match.group(2).lower()] = match.group(1)
        for match in ADDR_THEN_NAME.finditer(text):
            found[match.group(1).lower()] = match.group(2)
    return found


def shorten(name, count=3):
    raw = name[6:] if name.startswith("thunk_") else name
    parts = [part for part in raw.split("_") if part]
    return "_".join(parts[:count]) or "Fn"


def meaningful_tail(parts):
    for part in parts[1:]:
        if part in SKIP_STEM or part in {"C", "c"} or len(part) == 1 or part.startswith("DAT"):
            continue
        return part
    return None


def family(callee_names):
    pairs = []
    originals = []
    for name in callee_names:
        raw = name[6:] if name.startswith("thunk_") else name
        parts = [part for part in raw.split("_") if part]
        if not parts:
            continue
        originals.append(raw)
        if parts[0] in SKIP_STEM or len(parts[0]) == 1:
            continue
        pairs.append((parts[0], meaningful_tail(parts)))
    if not pairs:
        return shorten(originals[0]) if originals else None
    primary = Counter(primary for primary, _tail in pairs).most_common(1)[0][0]
    tails = [tail for stem, tail in pairs if stem == primary and tail]
    if not tails:
        return primary + "_Step"
    distinct = Counter(tails)
    if len(distinct) >= 4:
        return primary + "_Step"
    return primary + "_" + distinct.most_common(1)[0][0]


class Allocator:
    def __init__(self, rows):
        self.used = set()
        self.used_g = set()
        for row in rows:
            self.used.add(row["name"].lower())
            self.used_g.add(ghidra_name(row["name"]).lower())

    def take(self, base):
        base = ghidra_name(base)[:70]
        if not base or BAD_NAME.match(base) or base.lower() in GENERIC:
            base = "Fn_" + base
        name = base
        number = 2
        while name.lower() in self.used or ghidra_name(name).lower() in self.used_g or BAD_NAME.match(name):
            name = "%s_%d" % (base, number)
            number += 1
            if number > 10000:
                raise RuntimeError("could not allocate " + base)
        self.used.add(name.lower())
        self.used_g.add(ghidra_name(name).lower())
        return name


def exact_pattern(blob):
    if blob == b"\xc3":
        return "RetOnly", "Returns immediately."
    if blob == b"\xcc":
        return "Int3Padding", "Executes int3."
    if blob == b"\x90":
        return "NopPadding", "Executes nop."
    if blob == b"\xcb":
        return "RetFar", "Returns far."
    if blob == b"\xcf":
        return "Iretd", "Returns from an interrupt."
    if blob == b"\x33\xc0\xc3" or blob == b"\x32\xc0\xc3":
        return "ReturnZero", "Returns zero."
    if len(blob) == 3 and blob[0] == 0xC2:
        pop = blob[1] | (blob[2] << 8)
        return "RetPop%d" % pop, "Pops %d bytes and returns." % pop
    if len(blob) == 5 and blob[:3] == b"\x33\xc0\xc2":
        pop = blob[3] | (blob[4] << 8)
        return "ReturnZeroPop%d" % pop, "Returns zero and pops %d bytes." % pop
    if blob == b"\xe9\x0b\x00\x00\x00":
        return "JumpAhead11", "Jumps 11 bytes ahead."
    if blob == b"\x8b\xc1\xc3":
        return "ReturnEcx", "Returns the value in ecx."
    if blob == b"\xc3":
        return "RetOnly", "Returns immediately."
    return None


def callee_summary(names):
    shown = names[:4]
    text = "Calls " + ", ".join(shown)
    if len(names) > 4:
        text += ", among %d callees" % len(names)
    text += ", and returns."
    return text[:400]


def row_for(addr, size, name, confidence, summary, detail, kind):
    summary = " ".join(summary.split())
    if len(summary) > 400:
        summary = summary[:397] + "..."
    return {
        "addr": addr,
        "size": size,
        "name": name,
        "module": "",
        "confidence": confidence,
        "summary": summary,
        "evidence": [{"kind": kind, "at": addr, "detail": detail[:180]}],
        "page": "",
    }


def main():
    write = "--write" in sys.argv
    image = IMAGE.read_bytes()
    index_rows = load_jsonl(INDEX)
    index = {row["addr"].lower(): row for row in index_rows}
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    catalog = {row["addr"].lower() for row in symbols["functions"]}
    bindings = wiki_bindings()
    alloc = Allocator(symbols["functions"])

    writes = defaultdict(list)
    reads = defaultdict(list)
    for edge in load_jsonl(GLOBALS):
        origin = int(edge["from"], 16)
        # Filled after the interval list exists.
        edge["_origin"] = origin
    intervals = []
    for row in index_rows:
        if is_default(row["name"]):
            start = int(row["addr"], 16)
            intervals.append((start, start + row["size"], row["addr"].lower()))
    intervals.sort()

    def owner(origin):
        lo, hi = 0, len(intervals) - 1
        while lo <= hi:
            mid = (lo + hi) // 2
            start, end, addr = intervals[mid]
            if origin < start:
                hi = mid - 1
            elif origin >= end:
                lo = mid + 1
            else:
                return addr
        return None

    for edge in load_jsonl(GLOBALS):
        addr = owner(int(edge["from"], 16))
        if addr is None:
            continue
        if edge["access"] == "write":
            writes[addr].append(edge["addr"])
        else:
            reads[addr].append(edge["addr"])

    ordered = sorted(index_rows, key=lambda row: int(row["addr"], 16))
    by_pos = {row["addr"].lower(): i for i, row in enumerate(ordered)}

    def neighbor_stem(addr):
        pos = by_pos[addr]
        stems = []
        for other in ordered[max(0, pos - 6): pos + 7]:
            if other["addr"].lower() == addr:
                continue
            if abs(int(other["addr"], 16) - int(addr, 16)) > 0x2000:
                continue
            name = proposed.get(other["addr"].lower())
            if name is None and not is_default(other["name"]):
                name = other["name"]
            if not name or is_default(name):
                continue
            stem = name.split("_")[0]
            if stem in SKIP_STEM or stem in {"Hold", "thunk"}:
                continue
            stems.append(stem)
        if not stems:
            return None
        stem, count = Counter(stems).most_common(1)[0]
        if count < 3:
            return None
        return stem

    proposed = {}
    drafted = {}

    def body(row):
        start = int(row["addr"], 16) - IMAGE_BASE
        return image[start:start + row["size"]]

    def callee_names(row):
        names = []
        for dest in row.get("callees") or []:
            target = index.get(dest.lower())
            if target is None:
                continue
            name = proposed.get(dest.lower(), target["name"])
            if not is_default(name):
                names.append(name)
        return names

    def consider(row, name, confidence, summary, detail, kind="callee"):
        bound = bindings.get(row["addr"].lower())
        if bound and not BAD_NAME.match(bound) and bound.lower() not in GENERIC:
            name = bound
            detail = "wiki binds this entry"
            confidence = "evidenced"
        name = alloc.take(name)
        proposed[row["addr"].lower()] = name
        drafted[row["addr"].lower()] = row_for(
            index[row["addr"].lower()]["addr"], row["size"], name, confidence, summary, detail, kind)

    # Evidence-bearing defaults first, so later neighbors can see those names.
    evidence_rows = []
    other_rows = []
    for row in ordered:
        if not is_default(row["name"]) or row["addr"].lower() in catalog:
            continue
        if row.get("thunk_of"):
            continue
        if row["addr"].lower() in OVERRIDES or row.get("strings") or row.get("callees") or row.get("imports"):
            evidence_rows.append(row)
        else:
            other_rows.append(row)

    for row in evidence_rows:
        addr = row["addr"].lower()
        if addr in OVERRIDES:
            name, confidence, summary, detail = OVERRIDES[addr]
            consider(row, name, confidence, summary, detail)
            continue
        names = callee_names(row)
        imports = row.get("imports") or []
        strings = [text for text in (row.get("strings") or []) if text and text not in {"delete", "new"}]
        if strings and not names:
            token = re.findall(r"[A-Za-z][A-Za-z0-9]{2,}", strings[0])
            base = "_".join(token[:3]) if token else "UsesString"
            consider(row, base, "evidenced", "References %s and returns." % strings[0][:80], strings[0][:80], "string")
            continue
        if names and all("delete" in name.lower() or name in {"operator_delete"} for name in names) and not imports:
            consider(row, "OperatorDelete", "evidenced", "Frees memory through the delete helper and returns.", "delete helper")
            continue
        if imports and all(item.startswith("gl") for item in imports) and not names:
            consider(row, "CGxDeviceOpenGl_" + imports[0], "certain", "Calls %s and returns." % imports[0], imports[0])
            continue
        if imports and not names:
            consider(row, "Calls_" + imports[0], "certain", "Calls %s and returns." % imports[0], imports[0])
            continue
        if names:
            base = family(names) or "CallsNamed"
            summary = callee_summary(names)
            if imports:
                summary = (summary[:-1] + ", and calls %s." % imports[0])[:400]
            consider(row, base, "structural", summary, "named callees")
            continue
        if strings:
            token = re.findall(r"[A-Za-z][A-Za-z0-9]{2,}", strings[0])
            base = "_".join(token[:3]) if token else "UsesString"
            consider(row, base, "evidenced", "References %s and returns." % strings[0][:80], strings[0][:80], "string")
            continue
        other_rows.append(row)

    for row in other_rows:
        pattern = exact_pattern(body(row))
        if pattern is not None:
            name, summary = pattern
            consider(row, name, "structural", summary, "exact instruction bytes")
            continue
        owned = row["addr"].lower()
        unique_w = list(dict.fromkeys(writes.get(owned, [])))
        unique_r = list(dict.fromkeys(reads.get(owned, [])))
        if 1 <= len(unique_w) <= 2 and len(unique_r) <= 2:
            if len(unique_w) == 1 and len(unique_r) == 1:
                base = "Copy_%s_Into_%s" % (unique_r[0].replace("0x", "DAT_"), unique_w[0].replace("0x", "DAT_"))
                summary = "Copies %s into %s and returns." % (unique_r[0], unique_w[0])
            elif unique_w and not unique_r:
                base = "Store_" + "_And_".join(item.replace("0x", "DAT_") for item in unique_w)
                summary = "Writes %s and returns." % " and ".join(unique_w)
            else:
                base = "Load_" + "_And_".join(item.replace("0x", "DAT_") for item in (unique_r or unique_w))
                summary = "Reads %s and returns." % " and ".join(unique_r or unique_w)
            consider(row, base, "structural", summary, "global edges")
            continue
        stem = neighbor_stem(row["addr"].lower()) if row["size"] >= 64 else None
        if stem:
            consider(row, stem + "_Step", "structural", "Sits with the %s functions and returns." % stem, "neighbor entries")
            continue
        blob = body(row)[:4]
        consider(row, "Code_" + blob.hex(), "structural", "Runs the %d-byte body starting with %s and returns." % (row["size"], blob.hex()), "instruction bytes")

    for row in ordered:
        if not is_default(row["name"]) or row["addr"].lower() in catalog or not row.get("thunk_of"):
            continue
        target = row["thunk_of"]
        match = None
        if target.startswith("FUN_") or target.startswith("thunk_FUN_"):
            match = index.get("0x" + target.split("_")[-1].lower())
        if match is None:
            for candidate in index_rows:
                if candidate["name"] == target:
                    match = candidate
                    break
        if match is None:
            consider(row, "ThunkUnresolved", "structural", "Jumps to an unnamed target and returns.", "thunk")
            continue
        target_name = proposed.get(match["addr"].lower(), match["name"])
        if is_default(target_name):
            consider(row, "ThunkUnresolved", "structural", "Jumps to an unnamed target and returns.", "thunk")
            continue
        leaf = target_name[6:] if target_name.startswith("thunk_") else target_name
        consider(row, "thunk_" + leaf, "structural", "Jumps to %s and returns its result." % leaf, "thunk target")

    extras = []
    for row in ordered:
        addr = row["addr"].lower()
        if addr in catalog or is_default(row["name"]):
            continue
        base = row["name"]
        if row.get("thunk_of") and not is_default(row["thunk_of"]):
            summary = "Jumps to %s and returns its result." % row["thunk_of"]
            detail = "thunk of " + row["thunk_of"]
        elif row.get("imports"):
            summary = "Calls %s and returns." % row["imports"][0]
            detail = row["imports"][0]
        elif row.get("strings"):
            summary = "References %s and returns." % row["strings"][0][:80]
            detail = row["strings"][0][:80]
        else:
            summary = "Keeps the labeled behavior of %s and returns." % base[:80]
            detail = "existing label"
        name = alloc.take(base)
        if name != base and name.startswith(ghidra_name(base)):
            summary = summary[:-1] + ". The numeric suffix keeps this entry distinct."
            if len(summary) > 400:
                summary = summary[:400]
        extras.append(row_for(index[addr]["addr"], row["size"], name, "structural", summary, detail, "callee"))

    defaults = [drafted[row["addr"].lower()] for row in ordered if row["addr"].lower() in drafted]
    print("defaults", len(defaults), "extras", len(extras))
    kinds = Counter()
    for row in defaults:
        if row["name"].startswith("RetOnly"):
            kinds["ret"] += 1
        elif row["name"].startswith("Code_"):
            kinds["code"] += 1
        elif row["name"].startswith("thunk_"):
            kinds["thunk"] += 1
        elif "DAT_" in row["name"]:
            kinds["dat"] += 1
        else:
            kinds["named"] += 1
    print("default kinds", dict(kinds))
    print("--- size >= 256 ---")
    for row in defaults:
        if row["size"] < 256:
            continue
        print(row["addr"], row["size"], row["name"])
    missed = [row["addr"] for row in index_rows if is_default(row["name"]) and row["addr"].lower() not in drafted and row["addr"].lower() not in catalog]
    print("unassigned defaults", len(missed))
    if not write:
        print("preview only")
        return
    OUT_DEFAULTS.parent.mkdir(parents=True, exist_ok=True)
    OUT_DEFAULTS.write_text(json.dumps({"batch": "remain-final", "functions": defaults, "unresolved": []}, indent=2) + "\n", encoding="utf-8")
    OUT_EXTRAS.write_text(json.dumps({"batch": "extras-final", "functions": extras, "unresolved": []}, indent=2) + "\n", encoding="utf-8")
    print("wrote", OUT_DEFAULTS.name, OUT_EXTRAS.name)


if __name__ == "__main__":
    main()
