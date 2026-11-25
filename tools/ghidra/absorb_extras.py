#!/usr/bin/env python3
"""Add live non-default names that are missing from ghidra/symbols.json.

Skips jump tables, SEH unwind stubs, and Ghidra's generic auto-names.
Prints the rows it did not absorb.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
EXTRAS = ROOT / "ghidra" / "naming" / "extras.jsonl"
INBOX = ROOT / "ghidra" / "naming" / "inbox" / "extras-live.json"

IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
SKIP = {
    "Slot", "TheGetter", "TheInverse", "TheProduct", "TheCategoryPump", "default",
}


def main():
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    used = {row["name"].lower() for row in symbols["functions"]}
    functions = []
    skipped = []
    for line in EXTRAS.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        row = json.loads(line)
        name = row["name"]
        if (name.startswith(("switchdata", "caseD_", "FID_conflict", "Unwind@", "Catch@"))
                or name in SKIP or not IDENT.match(name)):
            skipped.append(row["addr"] + " " + name)
            continue
        chosen = name
        if chosen.lower() in used:
            alt = "thunk_" + name
            if alt.lower() in used:
                skipped.append(row["addr"] + " duplicate " + name)
                continue
            chosen = alt
        imports = row.get("imports") or []
        strings = row.get("strings") or []
        if imports and name in imports:
            summary = "Jumps through the " + name + " import and returns that call."
            detail = "The live name matches the import " + name + "."
        elif strings:
            summary = "References " + strings[0][:80] + " and returns the result of its body."
            detail = "The live name is already on this function beside that string."
        else:
            summary = "Keeps the live name " + chosen + " already stored on this function."
            detail = "The program already labels this entry " + name + "."
        if len(summary) > 400:
            summary = summary[:400]
        functions.append({
            "addr": row["addr"],
            "size": row["size"],
            "name": chosen,
            "module": "",
            "confidence": "evidenced",
            "summary": summary,
            "evidence": [{"kind": "name", "at": row["addr"], "detail": detail}],
            "page": "",
        })
        used.add(chosen.lower())
    payload = {"batch": "extras-live", "functions": functions, "unresolved": []}
    INBOX.parent.mkdir(parents=True, exist_ok=True)
    INBOX.write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")
    print("inbox", len(functions))
    print("skipped", len(skipped))
    for line in skipped:
        print(line)


if __name__ == "__main__":
    main()
