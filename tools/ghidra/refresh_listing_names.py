#!/usr/bin/env python3
"""Replace FUN_ tokens in decompiled listings with the live index name.

Filenames stay the address. The signature and call sites use the name now
in the Ghidra project. Tokens that are still default names are left alone.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
DECOMP = ROOT / "ghidra" / "decompiled"
TOKEN = re.compile(r"\bthunk_FUN_[0-9a-fA-F]{8}\b|\bFUN_[0-9a-fA-F]{8}\b")


def main():
    repl = {}
    with INDEX.open(encoding="utf-8") as handle:
        for line in handle:
            row = json.loads(line)
            name = row["name"]
            if name.startswith("FUN_") or name.startswith("thunk_FUN_") or name.startswith("Ordinal_"):
                continue
            addr = row["addr"].lower().replace("0x", "")
            repl["FUN_" + addr] = name
            repl["thunk_FUN_" + addr] = name if name.startswith("thunk_") else "thunk_" + name
    changed = 0
    replaced = 0
    for path in DECOMP.glob("*/*.c"):
        text = path.read_text(encoding="utf-8", errors="replace")
        count = 0

        def swap(match):
            nonlocal count
            token = match.group(0)
            name = repl.get(token) or repl.get(token.lower())
            if not name or name == token:
                return token
            count += 1
            return name

        new = TOKEN.sub(swap, text)
        if count:
            path.write_text(new, encoding="utf-8")
            changed += 1
            replaced += count
    print("files", changed, "tokens", replaced, "named", len(repl))


if __name__ == "__main__":
    main()
