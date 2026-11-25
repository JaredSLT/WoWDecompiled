#!/usr/bin/env python3
"""Write ghidra/naming/remain.jsonl for functions still on a default name.

Reads the dumped index, the symbol catalog, pointer tables, and the wiki
roots named in the completion plan. Does not open Ghidra or edit the wiki.
"""

import json
import re
from collections import defaultdict, deque
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
XREFS = ROOT / "ghidra" / "index" / "xrefs.jsonl"
TABLES = ROOT / "ghidra" / "index" / "pointer-tables.jsonl"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
WIKI = ROOT / "wiki" / "vanilla-1.12.1"
OUT = ROOT / "ghidra" / "naming" / "remain.jsonl"
SUMMARY = ROOT / "ghidra" / "naming" / "remain-summary.json"
EXTRAS = ROOT / "ghidra" / "naming" / "extras.jsonl"
MISMATCH = ROOT / "ghidra" / "naming" / "mismatches.jsonl"

CODE_LO = 0x00401000
CODE_HI = 0x00800000
ADDR = re.compile(r"0x([0-9a-fA-F]{6,8})")
THUNK = re.compile(r"^thunk_FUN_([0-9a-fA-F]+)$")
SEED_PAGES = ("boot.md", "loop.md", "network.md", "re7-bus.md", "re7-opcodes.md")


def ghidra_name(name):
    text = name.replace("::", "_").replace(":", "_").replace(" ", "_")
    out = "".join(ch if ch.isalnum() or ch == "_" else "_" for ch in text) or "Fn"
    if out[0].isdigit():
        out = "N" + out
    return out


def is_default(name):
    return name.startswith(("FUN_", "thunk_FUN_", "Ordinal_", "sub_"))


def load_jsonl(path):
    rows = []
    if not path.exists():
        return rows
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def main():
    functions = {}
    for row in load_jsonl(INDEX):
        functions[row["addr"].lower()] = row
    catalog = {}
    for row in json.loads(SYMBOLS.read_text(encoding="utf-8"))["functions"]:
        catalog[row["addr"].lower()] = row

    caller_of = defaultdict(list)
    for row in load_jsonl(XREFS):
        src = row["from"].lower()
        for dst in row.get("callees") or []:
            caller_of[dst.lower()].append(src)

    seeds = {"0x00401000"}
    table_slots = 0
    for table in load_jsonl(TABLES):
        for slot in table.get("slots") or []:
            table_slots += 1
            addr = slot.lower()
            if addr in functions:
                seeds.add(addr)
    wiki_seeds = 0
    for name in SEED_PAGES:
        path = WIKI / name
        if not path.is_file():
            continue
        for match in ADDR.finditer(path.read_text(encoding="utf-8")):
            addr = "0x" + match.group(1).lower()
            value = int(addr, 16)
            if CODE_LO <= value < CODE_HI and addr in functions:
                if addr not in seeds:
                    wiki_seeds += 1
                seeds.add(addr)

    edges = {}
    thunk_target = {}
    for addr, row in functions.items():
        callees = [item.lower() for item in (row.get("callees") or [])]
        match = THUNK.match(row["name"])
        if match:
            target = "0x" + match.group(1).lower()
            thunk_target[addr] = target
            if target not in callees:
                callees.append(target)
        edges[addr] = callees

    reached = set()
    queue = deque(addr for addr in seeds if addr in functions)
    while queue:
        addr = queue.popleft()
        if addr in reached:
            continue
        reached.add(addr)
        for dst in edges.get(addr, []):
            if dst in functions and dst not in reached:
                queue.append(dst)

    counts = defaultdict(int)
    remain_n = 0
    large_n = 0
    reachable_unnamed = 0
    with OUT.open("w", encoding="utf-8") as handle:
        for addr in sorted(functions, key=lambda item: int(item, 16)):
            row = functions[addr]
            name = row["name"]
            if not is_default(name):
                continue
            strings = row.get("strings") or []
            asserts = row.get("assert") or []
            imports = row.get("imports") or []
            callees = [item.lower() for item in (row.get("callees") or [])]
            target = thunk_target.get(addr)
            if target:
                kind = "thunk"
            elif imports and not callees and not strings and not asserts and (row.get("size") or 0) <= 16:
                kind = "import-thunk"
            elif strings or asserts:
                kind = "string"
            else:
                named_callees = True
                saw = False
                for dst in callees:
                    saw = True
                    dst_name = functions.get(dst, {}).get("name", "")
                    if not dst_name or is_default(dst_name):
                        named_callees = False
                        break
                if saw and named_callees:
                    kind = "ready"
                elif saw:
                    kind = "blocked"
                else:
                    kind = "leaf"
            large = (row.get("size") or 0) > 1024
            reachable = addr in reached
            counts[kind] += 1
            if large:
                large_n += 1
                counts["large"] += 1
            if reachable:
                reachable_unnamed += 1
                counts["reachable_" + kind] += 1
            remain_n += 1
            item = {
                "addr": row["addr"],
                "size": row.get("size") or 0,
                "name": name,
                "callers": row.get("callers") or 0,
                "caller_addrs": caller_of.get(addr, []),
                "callees": callees,
                "strings": strings,
                "asserts": asserts,
                "imports": imports,
                "class": kind,
                "large": large,
                "reachable": reachable,
                "jmp_target": target,
            }
            handle.write(json.dumps(item, separators=(",", ":")) + "\n")

    extras = []
    for addr, row in functions.items():
        if addr in catalog or is_default(row["name"]):
            continue
        extras.append({
            "addr": row["addr"],
            "size": row.get("size") or 0,
            "name": row["name"],
            "callers": row.get("callers") or 0,
            "callees": row.get("callees") or [],
            "strings": row.get("strings") or [],
            "asserts": row.get("assert") or [],
            "imports": row.get("imports") or [],
            "reachable": addr in reached,
        })
    extras.sort(key=lambda item: int(item["addr"], 16))
    EXTRAS.write_text("".join(json.dumps(item) + "\n" for item in extras), encoding="utf-8")

    mismatches = []
    sanitize_only = 0
    for addr, row in catalog.items():
        live = functions.get(addr, {}).get("name")
        if live is None or live == row["name"]:
            continue
        sanitized = ghidra_name(row["name"])
        kind = "sanitize" if live == sanitized else "conflict"
        if kind == "sanitize":
            sanitize_only += 1
        mismatches.append({
            "addr": row["addr"],
            "catalog": row["name"],
            "sanitized": sanitized,
            "live": live,
            "kind": kind,
        })
    MISMATCH.write_text("".join(json.dumps(item) + "\n" for item in mismatches), encoding="utf-8")

    summary = {
        "functions": len(functions),
        "catalog": len(catalog),
        "remain": remain_n,
        "reachable_unnamed": reachable_unnamed,
        "large": large_n,
        "classes": dict(counts),
        "seeds": len(seeds),
        "wiki_seeds": wiki_seeds,
        "table_slots": table_slots,
        "reached": len(reached),
        "extras": len(extras),
        "mismatches": len(mismatches),
        "mismatch_sanitize": sanitize_only,
        "mismatch_conflict": len(mismatches) - sanitize_only,
    }
    SUMMARY.write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(summary, indent=2))


if __name__ == "__main__":
    main()
