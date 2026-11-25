#!/usr/bin/env python3
"""Seed ghidra/symbols.json from function claims that already carry a name.

One row per address. A later claim with '::' in the name replaces a slug.
A repeated name on a different address is skipped and printed. Sizes and
notes are copied. Names are not invented and not rewritten.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CLAIMS = ROOT / "ghidra" / "claims.json"
OUT = ROOT / "ghidra" / "symbols.json"
WIKI = ROOT / "wiki" / "vanilla-1.12.1"
NAME_THEN_ADDR = re.compile(r"`([A-Za-z_][\w:]*)`\s+is\s+`(0x[0-9a-fA-F]+)`")
ADDR_THEN_NAME = re.compile(r"`(0x[0-9a-fA-F]+)`\s+is\s+`([A-Za-z_][\w:]*)`")


def wiki_names():
    """Names a hand page binds with `Name` is `addr` or the reverse."""
    found = {}
    for path in sorted(WIKI.glob("*.md")):
        text = path.read_text(encoding="utf-8")
        for match in NAME_THEN_ADDR.finditer(text):
            found[match.group(2).lower()] = match.group(1)
        for match in ADDR_THEN_NAME.finditer(text):
            found.setdefault(match.group(1).lower(), match.group(2))
    return found


def main():
    payload = json.loads(CLAIMS.read_text(encoding="utf-8"))
    bound = wiki_names()
    by_addr = {}
    skipped_names = []
    used_names = {}
    for claim in payload["claims"]:
        if claim.get("kind") != "function" or not claim.get("name"):
            continue
        addr = claim["addr"].lower()
        notes = claim.get("notes") or ([claim["note"]] if claim.get("note") else [])
        summary = notes[0] if notes else claim["name"]
        summary = " ".join(summary.split())[:200]
        row = {
            "addr": addr,
            "name": claim["name"],
            "module": "",
            "confidence": "evidenced",
            "summary": summary,
            "evidence": [{
                "kind": "wiki",
                "at": claim.get("page", ""),
                "detail": summary,
            }],
            "page": claim.get("page", ""),
        }
        if claim.get("size"):
            row["size"] = claim["size"]
        if addr in bound:
            row["name"] = bound[addr]
        old = by_addr.get(addr)
        if old is None or ("::" in row["name"] and "::" not in old["name"]):
            by_addr[addr] = row
    rows = []
    for addr in sorted(by_addr, key=lambda a: int(a, 16)):
        row = by_addr[addr]
        key = row["name"].lower()
        if key in used_names:
            skipped_names.append((row["name"], addr, used_names[key]))
            continue
        used_names[key] = addr
        rows.append(row)
    OUT.write_text(json.dumps({"version": 1, "functions": rows}, indent=2) + "\n", encoding="utf-8")
    print("seeded", len(rows), "skipped_duplicate_names", len(skipped_names))
    for name, addr, first in skipped_names:
        print("dup", name, addr, "kept", first)


if __name__ == "__main__":
    main()
