#!/usr/bin/env python3
"""Pack leaf rows into naming packets.

Usage: build_leaf_batches.py <prefix> <mode>
  called    leaves with at least one catalogued caller
  reachable reachable leaves with no catalogued caller
Listing paths use the decompiled/XX/ directory, the third and fourth hex digits.
"""

import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
REMAIN = ROOT / "ghidra" / "naming" / "remain.jsonl"
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
OUT = ROOT / "ghidra" / "naming" / "batches"


def listing(addr):
    raw = addr.lower().replace("0x", "")
    return "ghidra/decompiled/" + raw[2:4] + "/" + raw + ".c"


def main():
    prefix = sys.argv[1]
    mode = sys.argv[2]
    index = {}
    for line in INDEX.read_text(encoding="utf-8").splitlines():
        if line.strip():
            row = json.loads(line)
            index[row["addr"].lower()] = row
    catalog = {
        row["addr"].lower(): row["name"]
        for row in json.loads(SYMBOLS.read_text(encoding="utf-8"))["functions"]
    }
    rows = []
    for line in REMAIN.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        row = json.loads(line)
        if row["class"] != "leaf":
            continue
        named = [addr for addr in row["caller_addrs"] if addr.lower() in catalog]
        if mode == "called" and not named:
            continue
        if mode == "reachable" and (not row["reachable"] or named):
            continue
        row = dict(row)
        row["_named_callers"] = named
        rows.append(row)
    rows.sort(key=lambda row: (not row["reachable"], int(row["addr"], 16)))
    batches = [rows[i:i + 25] for i in range(0, len(rows), 25)]
    ids = []
    for number, group in enumerate(batches, 1):
        batch = "%s-%03d" % (prefix, number)
        ids.append(batch)
        functions = []
        for row in group:
            src = index[row["addr"].lower()]
            callers = []
            for addr in row["_named_callers"][:8]:
                callers.append({"addr": addr, "name": catalog[addr.lower()]})
            functions.append({
                "addr": src["addr"],
                "size": src.get("size") or 0,
                "current_name": src["name"],
                "module": "",
                "files": [],
                "role": "leaf",
                "callers": src.get("callers") or 0,
                "named_callers": callers,
                "imports": src.get("imports") or [],
                "strings": src.get("strings") or [],
                "asserts": src.get("assert") or [],
                "callees": [],
                "reachable": row["reachable"],
                "listing": listing(src["addr"]),
            })
        (OUT / (batch + ".json")).write_text(
            json.dumps({"batch": batch, "functions": functions}, indent=2) + "\n",
            encoding="utf-8")
    manifest = ROOT / "ghidra" / "naming" / (prefix + "-batches.txt")
    manifest.write_text("\n".join(ids) + "\n", encoding="utf-8")
    print("batches", len(ids), "functions", sum(len(group) for group in batches))


if __name__ == "__main__":
    main()
