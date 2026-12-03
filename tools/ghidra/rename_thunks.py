#!/usr/bin/env python3
"""Propose thunk_<Callee> renames for structural thunk_ and FUN_ rows.

Writes ghidra/naming/inbox/low-thunk.json only. Does not edit symbols.json.
A suffix is chosen in address order and skips a name still held by a row
this batch does not rename.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
OUT = ROOT / "ghidra" / "naming" / "inbox" / "low-thunk.json"
IDENT = re.compile(r"[A-Za-z_][A-Za-z0-9_]*\Z")
MAX_LEN = 80


def already_named(name, callee):
    return re.fullmatch(r"thunk_" + re.escape(callee) + r"(_\d+)?", name) is not None


def callee_rejected(callee):
    return "FUN_" in callee or callee.startswith("Code_") or callee.startswith("RetOnly")


def pick_name(base, used):
    n = 1
    while True:
        trial = base if n == 1 else f"{base}_{n}"
        if len(trial) > MAX_LEN or not IDENT.fullmatch(trial):
            return None
        if trial not in used:
            return trial
        n = n + 1 if n > 1 else 2


def main():
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    catalog = {}
    for row in symbols["functions"]:
        catalog[row["addr"].lower()] = row
    index = {}
    for line in INDEX.read_text(encoding="utf-8").splitlines():
        if line.strip():
            row = json.loads(line)
            index[row["addr"].lower()] = row

    selected = []
    for row in symbols["functions"]:
        if row.get("confidence") != "structural":
            continue
        name = row.get("name") or ""
        if name.startswith("thunk_") or "FUN_" in name:
            selected.append(row)

    candidates = []
    for row in selected:
        indexed = index.get(row["addr"].lower())
        callees = indexed.get("callees") if indexed else None
        if not isinstance(callees, list) or len(callees) != 1:
            continue
        target = catalog.get(str(callees[0]).lower())
        if target is None:
            continue
        callee = target.get("name") or ""
        if callee_rejected(callee) or already_named(row["name"], callee):
            continue
        base = "thunk_" + callee
        if len(base) > MAX_LEN or not IDENT.fullmatch(base):
            continue
        candidates.append((int(row["addr"], 16), row["addr"], row["name"], callee, base))

    candidates.sort()
    renaming = {addr.lower() for _, addr, _, _, _ in candidates}
    used = {row["name"] for row in symbols["functions"] if row["addr"].lower() not in renaming}
    renames = []
    for _, addr, old, callee, base in candidates:
        name = pick_name(base, used)
        if name is None:
            used.add(old)
            continue
        used.add(name)
        renames.append(
            {
                "addr": addr,
                "old": old,
                "name": name,
                "summary": f"Calls {callee} and returns its result.",
                "evidence_detail": f"one-call thunk of {callee}",
            }
        )

    OUT.write_text(json.dumps({"renames": renames}, indent=2) + "\n", encoding="utf-8")
    print(f"selected {len(selected)}")
    print(f"emitted {len(renames)}")
    print(f"omitted {len(selected) - len(renames)}")


if __name__ == "__main__":
    main()
