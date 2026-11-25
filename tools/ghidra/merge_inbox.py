#!/usr/bin/env python3
"""Merge one inbox batch into ghidra/symbols.json. Parent only.

Drops a row that is not a function entry, disagrees on size, uses a generic
or address-based name, repeats a name, cites evidence that is not in the
index or the string list or the wiki, or disagrees with a hand-page binding.
Assert-module tags replace symbols.json assert_modules when the batch
includes them, and fill an empty module on a row that already exists.
"""

import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
STRINGS = ROOT / "ghidra" / "index" / "strings.jsonl"
WIKI = ROOT / "wiki" / "vanilla-1.12.1"

BAD_NAME = re.compile(r"^(FUN_|thunk_FUN_|Ordinal_|sub_)|.*_0x[0-9a-fA-F]+$")
GENERIC = {"process", "update", "helper", "callback"}
NAME_THEN_ADDR = re.compile(r"`([A-Za-z_][\w:]*)`\s+is\s+`(0x[0-9a-fA-F]+)`")
ADDR_THEN_NAME = re.compile(r"`(0x[0-9a-fA-F]+)`\s+is\s+`([A-Za-z_][\w:]*)`")
CONFIDENCE = {"certain", "evidenced", "structural"}


def ghidra_name(name):
    text = name.replace("::", "_").replace(":", "_").replace(" ", "_")
    out = []
    for ch in text:
        out.append(ch if ch.isalnum() or ch == "_" else "_")
    cleaned = "".join(out) or "Fn"
    if cleaned[0].isdigit():
        cleaned = "N" + cleaned
    return cleaned


def load_jsonl(path):
    rows = []
    if not path.exists():
        return rows
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def wiki_bindings():
    found = {}
    for path in sorted(WIKI.glob("*.md")):
        text = path.read_text(encoding="utf-8")
        for match in NAME_THEN_ADDR.finditer(text):
            found[match.group(2).lower()] = match.group(1)
        for match in ADDR_THEN_NAME.finditer(text):
            found[match.group(1).lower()] = match.group(2)
    return found


def main():
    if len(sys.argv) != 2:
        raise SystemExit("usage: merge_inbox.py <inbox.json>")
    inbox = json.loads(Path(sys.argv[1]).read_text(encoding="utf-8"))
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    index = {row["addr"].lower(): row for row in load_jsonl(INDEX)}
    strings = {row["text"] for row in load_jsonl(STRINGS)}
    bindings = wiki_bindings()
    have = {row["addr"].lower() for row in symbols["functions"]}
    used = {row["name"].lower() for row in symbols["functions"]}
    used_ghidra = {ghidra_name(row["name"]).lower() for row in symbols["functions"]}
    accepted = []
    dropped = []

    def drop(addr, why):
        dropped.append(addr + " " + why)

    for row in inbox.get("functions", []):
        addr = str(row.get("addr", "")).lower()
        name = row.get("name", "")
        if addr not in index:
            drop(addr, "not an entry")
            continue
        if addr in have:
            drop(addr, "already catalogued")
            continue
        if row.get("size") != index[addr]["size"]:
            drop(addr, "size differs")
            continue
        if not name or BAD_NAME.match(name) or name.lower() in GENERIC:
            drop(addr, "bad name " + name)
            continue
        if name.lower() in used or ghidra_name(name).lower() in used_ghidra:
            drop(addr, "duplicate name " + name)
            continue
        if row.get("confidence") not in CONFIDENCE:
            drop(addr, "confidence")
            continue
        summary = " ".join(str(row.get("summary", "")).split())
        if not summary or len(summary) > 400:
            drop(addr, "summary")
            continue
        lowered = summary.lower()
        if "decompiler" in lowered or "mint a signature" in lowered or "forge a" in lowered:
            drop(addr, "summary rejected")
            continue
        bound = bindings.get(addr)
        if bound and bound != name:
            drop(addr, "wiki says " + bound)
            continue
        evidence = row.get("evidence") or []
        if not evidence:
            drop(addr, "no evidence")
            continue
        bad_evidence = False
        for ev in evidence:
            at = str(ev.get("at", ""))
            if at.lower().startswith("0x"):
                if at.lower() not in index:
                    bad_evidence = True
            elif at not in strings and not (WIKI / at).is_file():
                bad_evidence = True
        if bad_evidence:
            drop(addr, "evidence does not resolve")
            continue
        row["addr"] = index[addr]["addr"]
        row["summary"] = summary
        accepted.append(row)
        have.add(addr)
        used.add(name.lower())
        used_ghidra.add(ghidra_name(name).lower())

    symbols["functions"].extend(accepted)
    symbols["functions"].sort(key=lambda row: int(row["addr"], 16))
    if "assert_modules" in inbox:
        symbols["assert_modules"] = inbox["assert_modules"]
        tags = {tag["addr"].lower(): tag.get("module", "") for tag in inbox["assert_modules"]}
        for row in symbols["functions"]:
            module = tags.get(row["addr"].lower(), "")
            if module and not row.get("module"):
                row["module"] = module
    SYMBOLS.write_text(json.dumps(symbols, indent=2) + "\n", encoding="utf-8")
    print("accepted", len(accepted), "dropped", len(dropped), "catalog", len(symbols["functions"]))
    for line in dropped[:40]:
        print(line)


if __name__ == "__main__":
    main()
