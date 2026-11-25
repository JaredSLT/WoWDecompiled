#!/usr/bin/env python3
"""Build Markdown naming packets for the low-reasoning pass.

Reads the index and symbols.json. Writes census lists and one input
markdown file per batch under ghidra/naming/md/in/. Does not rename
anything and does not edit symbols.json.
"""

import json
import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
XREFS = ROOT / "ghidra" / "index" / "xrefs.jsonl"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
LISTS = ROOT / "ghidra" / "naming" / "lists"
MD_IN = ROOT / "ghidra" / "naming" / "md" / "in"
DECOMP = ROOT / "ghidra" / "decompiled"

BAD_DAT = re.compile(r"DAT_[0-9a-fA-F]{6,}")
HEX_TAIL = re.compile(r"_0x[0-9a-fA-F]+$")


def load_jsonl(path):
    rows = []
    with path.open(encoding="utf-8") as handle:
        for line in handle:
            line = line.strip()
            if line:
                rows.append(json.loads(line))
    return rows


def is_default(name):
    return (
        name.startswith("FUN_")
        or name.startswith("thunk_FUN_")
        or name.startswith("Ordinal_")
        or name.startswith("sub_")
    )


def texts(value, limit):
    if not value:
        return []
    if not isinstance(value, list):
        value = [value]
    out = []
    for item in value:
        if isinstance(item, str):
            text = item
        elif isinstance(item, dict):
            text = item.get("text") or item.get("name") or item.get("path") or ""
        else:
            text = str(item)
        text = " ".join(text.split())
        if not text:
            continue
        if len(text) > 160:
            text = text[:157] + "..."
        out.append(text)
        if len(out) >= limit:
            break
    return out


def callee_addrs(value):
    if not value:
        return []
    out = []
    for item in value:
        if isinstance(item, str):
            out.append(item.lower())
        elif isinstance(item, dict) and item.get("addr"):
            out.append(str(item["addr"]).lower())
    return out


def clean_ident(text, limit=48):
    out = []
    for ch in text:
        if ch.isalnum():
            out.append(ch)
        elif ch in "._-/\\ ":
            out.append("_")
    name = "".join(out).strip("_")
    while "__" in name:
        name = name.replace("__", "_")
    if not name:
        return ""
    if name[0].isdigit():
        name = "N" + name
    return name[:limit]


def listing_path(addr):
    raw = addr.lower().replace("0x", "")
    if len(raw) < 4:
        return ""
    return "ghidra/decompiled/%s/%s.c" % (raw[2:4], raw)


def kind_of(name):
    low = name.lower()
    if "unwind" in low or low.startswith("catch") or "fid_conflict" in low:
        return "eh"
    if "switch" in low or low.startswith("cased"):
        return "switch"
    if "delayload" in low or "delay_load" in low:
        return "delay"
    return "scalar"


def op_of(name):
    for token in (
        "StoreSquareInto",
        "StoreSquare",
        "StoreDouble",
        "StoreQuotient",
        "StoreProduct",
        "StoreConst",
        "StoreDiv",
        "StoreMul",
        "StoreCopy",
        "StoreSq",
        "Store",
        "Square",
        "Divide",
        "Double",
        "Copy",
        "Mul",
        "Div",
        "AddSelf",
        "Sq",
    ):
        if name.startswith(token):
            return token
    return "Scalar"


def unique(name, used):
    base = name
    n = 2
    while name.lower() in used:
        name = "%s_%d" % (base, n)
        n += 1
    used.add(name.lower())
    return name


def write_lines(path, lines):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")


RULES = """You name functions in WoW.exe 1.12.1.5875. Fill every Answer block in this file.
Write the completed file to `{out}`.
Do not open Ghidra. Do not edit any other file. Do not print a listing.

Name rules:
- Use the shortest evidence-backed name. Prefer an assert file, a string, a DBC, a cvar, an opcode, or a class.
- If `suggest` is set and it matches the callees and strings, copy it into `name` and set status to named.
- Forbidden: FUN_, thunk_FUN_, Ordinal_, sub_, a bare address, a name ending in _0x plus hex, DAT_ plus hex, and the whole names Process, Update, Helper, Callback.
- No names from a PDB, a GPL dump, or benilla-re.
- :: is allowed only when a .?AV or .?AU string in this card names that class.
- Confidence is certain, evidenced, or structural.
- If the card does not show a specific behavior, set status to unresolved and leave name empty.
- A one-call thunk of a real name is thunk_<ThatName>. A thunk of FUN_ or thunk_FUN_ is unresolved.
- For an extras card, set status to accept to keep `proposed`, or unresolved with a why. Do not invent a replacement name.
- Summary is one sentence, at most 400 characters. Say what it does, what it returns, and the failing path.
- Evidence kind is string, assert, callee, caller, or wiki. evidence.at is this function's address, an exact string from this card, or a wiki filename such as sound.md.
"""


def card(fn, show, suggest, proposed, read):
    lines = ["## %s" % fn["addr"], "- size: %s" % fn["size"]]
    if show.get("role"):
        lines.append("- role: %s" % show["role"])
    lines.append("- read: %s" % ("yes" if read else "no"))
    lines.append("- listing: %s" % listing_path(fn["addr"]))
    lines.append("- module: %s" % (show.get("module") or ""))
    lines.append("- strings: %s" % ("; ".join(show["strings"]) or "(none)"))
    lines.append("- asserts: %s" % ("; ".join(show["asserts"]) or "(none)"))
    lines.append("- imports: %s" % ("; ".join(show["imports"]) or "(none)"))
    lines.append("- callees: %s" % ("; ".join(show["callees"]) or "(none)"))
    lines.append("- callers: %s" % show["callers"])
    if suggest:
        lines.append("- suggest: %s" % suggest)
    if proposed:
        lines.append("- proposed: %s" % proposed)
    lines += [
        "",
        "### Answer",
        "- status:",
        "- name:",
        "- module:",
        "- confidence:",
        "- summary:",
        "- evidence.kind:",
        "- evidence.at:",
        "- evidence.detail:",
        "",
    ]
    return lines


def pack(rows, prefix, header_extra):
    batches = []
    current = []
    cap = 25
    for row in rows:
        if row["fn"]["size"] > 1024:
            if current:
                batches.append(current)
                current = []
            cap = 15
        elif not current:
            cap = 25
        current.append(row)
        if len(current) >= cap:
            batches.append(current)
            current = []
            cap = 25
    if current:
        batches.append(current)
    written = []
    for index, batch in enumerate(batches, 1):
        name = "%s-%03d.md" % (prefix, index)
        body = ["# Batch %s-%03d" % (prefix, index), "", RULES.format(out="ghidra/naming/md/out/" + name), ""]
        body.extend(header_extra)
        for row in batch:
            body.extend(row["lines"])
        write_lines(MD_IN / name, body)
        written.append(name)
    return written


def main():
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    catalog = {row["addr"].lower(): row for row in symbols["functions"]}
    used = {row["name"].lower() for row in symbols["functions"]}
    index = load_jsonl(INDEX)
    by_addr = {row["addr"].lower(): row for row in index}

    callers_of = defaultdict(list)
    if XREFS.is_file():
        for row in load_jsonl(XREFS):
            src = str(row.get("from", "")).lower()
            for dest in row.get("callees") or []:
                callers_of[str(dest).lower()].append(src)

    def display_name(addr):
        row = catalog.get(addr)
        if row:
            return row["name"]
        fn = by_addr.get(addr)
        if not fn:
            return addr
        if is_default(fn["name"]):
            return fn["name"]
        return fn["name"]

    pending = []
    unnamed = []
    extras = []
    sanitize = []
    for fn in index:
        addr = fn["addr"].lower()
        row = catalog.get(addr)
        if row is None:
            if is_default(fn["name"]):
                unnamed.append(fn)
            else:
                extras.append(fn)
            continue
        if fn["name"] == row["name"]:
            continue
        ghidra = row["name"].replace("::", "_").replace(":", "_")
        if fn["name"] == ghidra or fn["name"].replace("@", "_") == ghidra:
            sanitize.append(addr)
        elif is_default(fn["name"]):
            pending.append(addr)

    LISTS.mkdir(parents=True, exist_ok=True)
    MD_IN.mkdir(parents=True, exist_ok=True)
    write_lines(LISTS / "pending-apply.txt", pending)
    write_lines(LISTS / "unnamed.txt", [fn["addr"] for fn in unnamed])
    write_lines(LISTS / "extras.txt", [fn["addr"] for fn in extras])
    write_lines(LISTS / "sanitize.txt", sanitize)

    unnamed_rows = []
    read_yes = 0
    for fn in sorted(unnamed, key=lambda item: int(item["addr"], 16)):
        callees = callee_addrs(fn.get("callees"))
        callee_names = [display_name(item) for item in callees]
        named_callees = [name for name in callee_names if not is_default(name)]
        strings = texts(fn.get("strings"), 8)
        asserts = texts(fn.get("assert") or fn.get("asserts"), 4)
        imports = texts(fn.get("imports"), 6)
        caller_addrs = callers_of.get(fn["addr"].lower(), [])
        caller_names = []
        for item in caller_addrs[:8]:
            caller_names.append(display_name(item))
        module = ""
        if asserts:
            module = clean_ident(asserts[0].replace("\\", "/").split("/")[-1].rsplit(".", 1)[0], 40)
        role = "unnamed"
        suggest = ""
        read = not strings and not asserts and not named_callees
        if len(imports) == 1 and fn["size"] <= 32:
            role = "import"
            api = clean_ident(imports[0], 40)
            if api:
                suggest = unique("Import_" + api, used)
            read = False
        elif len(callees) == 1 and named_callees and fn["size"] <= 32:
            role = "thunk"
            suggest = unique("thunk_" + named_callees[0].replace(":", "_"), used)
            read = False
        elif asserts and strings:
            stem = clean_ident(strings[0], 32) or module or "Fn"
            suggest = unique((module + "_" if module else "") + stem, used)
            read = False
        elif asserts:
            suggest = unique((module or "Fn") + "_Body", used)
            read = False
        if read:
            read_yes += 1
        show = {
            "role": role,
            "module": module,
            "strings": strings,
            "asserts": asserts,
            "imports": imports,
            "callees": callee_names[:12],
            "callers": ", ".join(caller_names) if caller_names else str(fn.get("callers", 0)),
        }
        unnamed_rows.append({"fn": fn, "lines": card(fn, show, suggest, "", read)})

    extra_groups = defaultdict(list)
    wait = []
    special = []
    for fn in extras:
        kind = kind_of(fn["name"])
        if kind != "scalar":
            special.append((kind, fn))
            continue
        parents = []
        for item in callers_of.get(fn["addr"].lower(), []):
            if item in catalog:
                parents.append(catalog[item]["name"])
        if not parents:
            wait.append(fn)
            continue
        parent = sorted(set(parents))[0]
        extra_groups[parent].append(fn)

    extra_rows = []
    for parent, group in sorted(extra_groups.items()):
        group.sort(key=lambda item: int(item["addr"], 16))
        for slot, fn in enumerate(group, 1):
            proposed = unique("InitSlot_%s_%d" % (clean_ident(parent, 40), slot), used)
            show = {
                "role": "extra",
                "module": "unassigned",
                "strings": texts(fn.get("strings"), 4),
                "asserts": [],
                "imports": [],
                "callees": [],
                "callers": parent,
            }
            extra_rows.append({"fn": fn, "lines": card(fn, show, "", proposed, False)})

    for kind, fn in sorted(special, key=lambda item: int(item[1]["addr"], 16)):
        if kind == "eh":
            proposed = unique("Eh_%s" % clean_ident(fn["name"], 24), used)
        elif kind == "switch":
            proposed = unique("JumpTable_%s" % clean_ident(fn["name"], 24), used)
        else:
            proposed = unique("DelayLoad_%s" % clean_ident(fn["name"], 32), used)
        if BAD_DAT.search(proposed) or HEX_TAIL.search(proposed):
            proposed = unique(kind.title() + "Helper", used)
        show = {
            "role": kind,
            "module": "crt" if kind == "eh" else "unassigned",
            "strings": [],
            "asserts": [],
            "imports": [],
            "callees": [],
            "callers": str(fn.get("callers", 0)),
        }
        extra_rows.append({"fn": fn, "lines": card(fn, show, "", proposed, False)})

    wait_lines = []
    serial = defaultdict(int)
    for fn in sorted(wait, key=lambda item: int(item["addr"], 16)):
        op = op_of(fn["name"])
        serial[op] += 1
        proposed = unique("Scalar%s_%d" % (op, serial[op]), used)
        wait_lines.append("%s\t%s\t%s" % (fn["addr"], fn["size"], proposed))
    write_lines(LISTS / "extras-wait.tsv", ["addr\tsize\tproposed"] + wait_lines)

    un_files = pack(unnamed_rows, "un", [])
    ex_files = pack(extra_rows, "ex", [])
    large = [fn["addr"] for fn in unnamed if fn["size"] > 1024]
    write_lines(LISTS / "large-unnamed.txt", large)

    census = [
        "# Naming census",
        "",
        "Built for the low-reasoning pass. Do not rename the pending-apply rows.",
        "",
        "| Set | Count |",
        "|---|---:|",
        "| Index functions | %d |" % len(index),
        "| Catalog | %d |" % len(catalog),
        "| Pending apply (already named, still default in the index) | %d |" % len(pending),
        "| Unnamed, no catalog row | %d |" % len(unnamed),
        "| Unnamed cards with read: yes | %d |" % read_yes,
        "| Extras in the index, not in the catalog | %d |" % len(extras),
        "| Extras with a proposed name in ex-*.md | %d |" % len(extra_rows),
        "| Extras waiting, no catalogued caller | %d |" % len(wait),
        "| Sanitize-only mismatches | %d |" % len(sanitize),
        "| Unnamed larger than 1024 bytes | %d |" % len(large),
        "",
        "Input packets: %d un-*.md, %d ex-*.md." % (len(un_files), len(ex_files)),
        "",
        "The instructions for the low-reasoning model are `ghidra/naming/RENAMING.md`.",
        "",
    ]
    write_lines(ROOT / "ghidra" / "naming" / "census.md", census)
    print("unnamed", len(unnamed), "packets", len(un_files), "read_yes", read_yes)
    print("extras", len(extras), "packet_rows", len(extra_rows), "wait", len(wait), "packets", len(ex_files))
    print("pending", len(pending), "sanitize", len(sanitize), "large", len(large))


if __name__ == "__main__":
    main()
