#!/usr/bin/env python3
"""Turn ghidra/naming/md/out packets into inbox JSON for merge_many.py.

Unresolved answers are recorded and are not catalog rows. Named and accept
answers become function rows. This script does not write symbols.json.
"""

import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "ghidra" / "naming" / "md" / "out"
DEST = ROOT / "ghidra" / "naming" / "inbox-md"
HEADER = re.compile(r"^## (0x[0-9a-fA-F]+)\s*$", re.M)
FIELD = re.compile(r"^- ([A-Za-z0-9_.]+):\s?(.*)$")


def fields(text):
    found = {}
    for line in text.splitlines():
        match = FIELD.match(line.strip())
        if match:
            found[match.group(1)] = match.group(2).strip()
    return found


def module_of(card, answer):
    raw = card.get("module", "").strip()
    if not raw:
        raw = answer.get("module", "").strip()
    if raw.lower() == "unassigned":
        return ""
    return raw


def main():
    paths = sorted(OUT.glob("*.md"))
    if not paths:
        raise SystemExit("no packets in " + str(OUT))
    DEST.mkdir(parents=True, exist_ok=True)
    named = unresolved = skipped = 0
    for path in paths:
        text = path.read_text(encoding="utf-8")
        parts = HEADER.split(text)
        functions = []
        pending = []
        # parts[0] is the preamble. Then addr, body, addr, body, ...
        for index in range(1, len(parts), 2):
            addr = parts[index].lower()
            body = parts[index + 1]
            card_text, _, answer_text = body.partition("### Answer")
            card = fields(card_text)
            answer = fields(answer_text)
            status = answer.get("status", "")
            if status == "unresolved":
                pending.append({
                    "addr": addr,
                    "why": answer.get("evidence.detail", ""),
                })
                unresolved += 1
                continue
            if status not in ("named", "accept"):
                skipped += 1
                print(path.name, addr, "status", status or "(empty)")
                continue
            try:
                size = int(card["size"])
            except (KeyError, ValueError):
                skipped += 1
                print(path.name, addr, "size")
                continue
            functions.append({
                "addr": addr,
                "size": size,
                "name": answer.get("name", ""),
                "module": module_of(card, answer),
                "confidence": answer.get("confidence", ""),
                "summary": answer.get("summary", ""),
                "evidence": [{
                    "kind": answer.get("evidence.kind", ""),
                    "at": answer.get("evidence.at", ""),
                    "detail": answer.get("evidence.detail", ""),
                }],
                "page": "",
            })
            named += 1
        payload = {
            "batch": path.stem,
            "functions": functions,
            "unresolved": pending,
        }
        (DEST / (path.stem + ".json")).write_text(
            json.dumps(payload, indent=2) + "\n", encoding="utf-8")
    print("packets", len(paths), "named", named, "unresolved", unresolved, "skipped", skipped)


if __name__ == "__main__":
    sys.exit(main() or 0)
