#!/usr/bin/env python3
"""Pack remain.jsonl class=string into naming packets.

Reachable functions come first. A batch holds 25 functions, or 15 when any
body is larger than 1024 bytes. Does not edit the wiki or the catalog.
"""

import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
REMAIN = ROOT / "ghidra" / "naming" / "remain.jsonl"
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
OUT = ROOT / "ghidra" / "naming" / "batches"
MANIFEST = ROOT / "ghidra" / "naming" / "string-batches.txt"


def load_index():
    rows = {}
    for line in INDEX.read_text(encoding="utf-8").splitlines():
        if line.strip():
            row = json.loads(line)
            rows[row["addr"].lower()] = row
    return rows


def listing(addr):
    raw = addr.lower().replace("0x", "")
    return "ghidra/decompiled/" + raw[:2] + "/" + raw + ".c"


def main():
    index = load_index()
    rows = []
    for line in REMAIN.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        row = json.loads(line)
        if row["class"] == "string":
            rows.append(row)
    rows.sort(key=lambda row: (not row["reachable"], not row["large"], int(row["addr"], 16)))
    batches = []
    current = []
    limit = 25
    for row in rows:
        if row["large"] and (current and (limit == 25 or len(current) >= 15)):
            batches.append(current)
            current = []
        if row["large"]:
            limit = 15
        elif not current:
            limit = 25
        current.append(row)
        if len(current) >= limit:
            batches.append(current)
            current = []
            limit = 25
    if current:
        batches.append(current)

    ids = []
    for number, group in enumerate(batches, 1):
        batch = "str-%03d" % number
        ids.append(batch)
        functions = []
        for row in group:
            src = index[row["addr"].lower()]
            callees = []
            for dst in src.get("callees") or []:
                other = index.get(dst.lower())
                callees.append({
                    "addr": dst,
                    "name": other["name"] if other else "",
                    "size": other.get("size", 0) if other else 0,
                })
            functions.append({
                "addr": src["addr"],
                "size": src.get("size") or 0,
                "current_name": src["name"],
                "module": "",
                "files": [],
                "role": "string",
                "callers": src.get("callers") or 0,
                "imports": src.get("imports") or [],
                "strings": src.get("strings") or [],
                "asserts": src.get("assert") or [],
                "callees": callees,
                "reachable": row["reachable"],
                "listing": listing(src["addr"]),
            })
        payload = {"batch": batch, "functions": functions}
        (OUT / (batch + ".json")).write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")
    MANIFEST.write_text("\n".join(ids) + "\n", encoding="utf-8")
    print("batches", len(ids), "functions", sum(len(group) for group in batches))


if __name__ == "__main__":
    main()
