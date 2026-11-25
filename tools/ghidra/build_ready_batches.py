#!/usr/bin/env python3
"""Pack remain.jsonl class=ready into naming packets.

Reachable functions come first. A batch holds 25 functions. Callee names
come from the catalog when the index still shows a default name.
"""

import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
REMAIN = ROOT / "ghidra" / "naming" / "remain.jsonl"
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
OUT = ROOT / "ghidra" / "naming" / "batches"
PREFIX = sys.argv[1] if len(sys.argv) > 1 else "rdy"
MANIFEST = ROOT / "ghidra" / "naming" / (PREFIX + "-batches.txt")


def listing(addr):
    raw = addr.lower().replace("0x", "")
    return "ghidra/decompiled/" + raw[2:4] + "/" + raw + ".c"


def main():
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
        if row["class"] == "ready":
            rows.append(row)
    rows.sort(key=lambda row: (not row["reachable"], int(row["addr"], 16)))
    batches = [rows[i:i + 25] for i in range(0, len(rows), 25)]
    ids = []
    for number, group in enumerate(batches, 1):
        batch = "%s-%03d" % (PREFIX, number)
        ids.append(batch)
        functions = []
        for row in group:
            src = index[row["addr"].lower()]
            callees = []
            for dst in src.get("callees") or []:
                other = index.get(dst.lower())
                callees.append({
                    "addr": dst,
                    "name": catalog.get(dst.lower()) or (other["name"] if other else ""),
                    "size": other.get("size", 0) if other else 0,
                })
            functions.append({
                "addr": src["addr"],
                "size": src.get("size") or 0,
                "current_name": src["name"],
                "module": "",
                "files": [],
                "role": "ready",
                "callers": src.get("callers") or 0,
                "imports": src.get("imports") or [],
                "strings": src.get("strings") or [],
                "asserts": src.get("assert") or [],
                "callees": callees,
                "reachable": row["reachable"],
                "listing": listing(src["addr"]),
            })
        payload = {"batch": batch, "functions": functions}
        (OUT / (batch + ".json")).write_text(
            json.dumps(payload, indent=2) + "\n", encoding="utf-8")
    MANIFEST.write_text("\n".join(ids) + "\n", encoding="utf-8")
    print("batches", len(ids), "functions", sum(len(group) for group in batches))


if __name__ == "__main__":
    main()
