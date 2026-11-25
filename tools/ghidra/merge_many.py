#!/usr/bin/env python3
"""Merge many inbox JSON files into ghidra/symbols.json in one write.

Same accept rules as merge_inbox.py. Later files lose a name that an earlier
file already took. Prints one dropped line per rejected row.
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
    out = "".join(ch if ch.isalnum() or ch == "_" else "_" for ch in text) or "Fn"
    if out[0].isdigit():
        out = "N" + out
    return out


def load_jsonl(path):
    rows = []
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def main():
    paths = [Path(arg) for arg in sys.argv[1:]]
    if not paths:
        raise SystemExit("usage: merge_many.py inbox.json ...")
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    index = {row["addr"].lower(): row for row in load_jsonl(INDEX)}
    strings = {row["text"] for row in load_jsonl(STRINGS)}
    bindings = {}
    for path in sorted(WIKI.glob("*.md")):
        text = path.read_text(encoding="utf-8")
        for match in NAME_THEN_ADDR.finditer(text):
            bindings[match.group(2).lower()] = match.group(1)
        for match in ADDR_THEN_NAME.finditer(text):
            bindings[match.group(1).lower()] = match.group(2)
    have = {row["addr"].lower() for row in symbols["functions"]}
    used = {row["name"].lower() for row in symbols["functions"]}
    used_ghidra = {ghidra_name(row["name"]).lower() for row in symbols["functions"]}
    accepted = 0
    dropped = 0
    for path in paths:
        inbox = json.loads(path.read_text(encoding="utf-8"))
        file_ok = 0
        for row in inbox.get("functions", []):
            addr = str(row.get("addr", "")).lower()
            name = row.get("name", "")
            reason = ""
            if addr not in index:
                reason = "not an entry"
            elif addr in have:
                reason = "already catalogued"
            elif row.get("size") != index[addr]["size"]:
                reason = "size differs"
            elif not name or BAD_NAME.match(name) or name.lower() in GENERIC:
                reason = "bad name"
            elif name.lower() in used or ghidra_name(name).lower() in used_ghidra:
                reason = "duplicate name"
            elif row.get("confidence") not in CONFIDENCE:
                reason = "confidence"
            else:
                summary = " ".join(str(row.get("summary", "")).split())
                lowered = summary.lower()
                if not summary or len(summary) > 400:
                    reason = "summary"
                elif "decompiler" in lowered or "mint a signature" in lowered or "forge a" in lowered:
                    reason = "summary rejected"
                else:
                    bound = bindings.get(addr)
                    if bound and bound != name:
                        reason = "wiki says " + bound
                    else:
                        evidence = row.get("evidence") or []
                        if not evidence:
                            reason = "no evidence"
                        else:
                            for ev in evidence:
                                at = str(ev.get("at", ""))
                                if at.lower().startswith("0x"):
                                    if at.lower() not in index:
                                        reason = "evidence"
                                        break
                                elif at not in strings and not (WIKI / at).is_file():
                                    reason = "evidence"
                                    break
            if reason:
                dropped += 1
                print(path.name, addr, reason, name)
                continue
            row["addr"] = index[addr]["addr"]
            row["summary"] = " ".join(str(row.get("summary", "")).split())
            symbols["functions"].append(row)
            have.add(addr)
            used.add(name.lower())
            used_ghidra.add(ghidra_name(name).lower())
            accepted += 1
            file_ok += 1
        print(path.name, "accepted", file_ok)
    symbols["functions"].sort(key=lambda row: int(row["addr"], 16))
    SYMBOLS.write_text(json.dumps(symbols, indent=2) + "\n", encoding="utf-8")
    names = sorted({row["name"] for row in symbols["functions"]}, key=str.lower)
    (ROOT / "ghidra" / "naming" / "batches" / "used-names.txt").write_text(
        "\n".join(names) + "\n", encoding="utf-8")
    print("accepted", accepted, "dropped", dropped, "catalog", len(symbols["functions"]))


if __name__ == "__main__":
    main()
