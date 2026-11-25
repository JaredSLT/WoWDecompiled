#!/usr/bin/env python3
"""Check inbox JSON against merge_inbox.py rules. Does not write symbols.json."""

import json
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
BAD = re.compile(r"^(FUN_|thunk_FUN_|Ordinal_|sub_)|.*_0x[0-9a-fA-F]+$")
GENERIC = {"process", "update", "helper", "callback"}
CONFIDENCE = {"certain", "evidenced", "structural"}
NAME_THEN_ADDR = re.compile(r"`([A-Za-z_][\w:]*)`\s+is\s+`(0x[0-9a-fA-F]+)`")
ADDR_THEN_NAME = re.compile(r"`(0x[0-9a-fA-F]+)`\s+is\s+`([A-Za-z_][\w:]*)`")


def ghidra_name(name):
    text = name.replace("::", "_").replace(":", "_").replace(" ", "_")
    out = "".join(ch if ch.isalnum() or ch == "_" else "_" for ch in text) or "Fn"
    if out[0].isdigit():
        out = "N" + out
    return out


def load_jsonl(path, key):
    rows = {}
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            row = json.loads(line)
            rows[row[key].lower() if key == "addr" else row[key]] = row
    return rows


def main():
    paths = [Path(p) for p in sys.argv[1:]]
    if not paths:
        raise SystemExit("usage: preflight_inbox.py inbox.json ...")
    symbols = json.loads((ROOT / "ghidra" / "symbols.json").read_text(encoding="utf-8"))
    index = {}
    for line in (ROOT / "ghidra" / "index" / "functions.jsonl").read_text(encoding="utf-8").splitlines():
        if line.strip():
            row = json.loads(line)
            index[row["addr"].lower()] = row
    strings = set()
    for line in (ROOT / "ghidra" / "index" / "strings.jsonl").read_text(encoding="utf-8").splitlines():
        if line.strip():
            strings.add(json.loads(line)["text"])
    wiki = ROOT / "wiki" / "vanilla-1.12.1"
    bindings = {}
    for path in wiki.glob("*.md"):
        text = path.read_text(encoding="utf-8")
        for match in NAME_THEN_ADDR.finditer(text):
            bindings[match.group(2).lower()] = match.group(1)
        for match in ADDR_THEN_NAME.finditer(text):
            bindings[match.group(1).lower()] = match.group(2)
    used = {row["name"].lower() for row in symbols["functions"]}
    used_g = {ghidra_name(row["name"]).lower() for row in symbols["functions"]}
    catalog = {row["addr"].lower() for row in symbols["functions"]}
    problems = []
    names = []
    gnames = []
    named = unresolved = 0
    for path in paths:
        packet_path = ROOT / "ghidra" / "naming" / "batches" / (path.stem + ".json")
        inbox = json.loads(path.read_text(encoding="utf-8"))
        packet = json.loads(packet_path.read_text(encoding="utf-8")) if packet_path.is_file() else {"functions": []}
        paddr = {row["addr"].lower(): row for row in packet["functions"]}
        seen = []
        for row in inbox.get("unresolved", []):
            seen.append(str(row.get("addr", "")).lower())
            unresolved += 1
        for row in inbox.get("functions", []):
            named += 1
            addr = str(row.get("addr", "")).lower()
            seen.append(addr)
            name = row.get("name", "")
            gn = ghidra_name(name)
            names.append((path.stem, addr, name))
            gnames.append((gn.lower(), path.stem, addr, name))
            if addr not in paddr:
                problems.append(path.stem + " " + addr + " not in packet")
            else:
                if row.get("size") != paddr[addr]["size"]:
                    problems.append(path.stem + " " + addr + " size")
                if row.get("module") != paddr[addr]["module"]:
                    problems.append(path.stem + " " + addr + " module")
            if addr not in index:
                problems.append(path.stem + " " + addr + " not an entry")
            if addr in catalog:
                problems.append(path.stem + " " + addr + " already catalogued")
            if not name or BAD.match(name) or name.lower() in GENERIC:
                problems.append(path.stem + " " + addr + " bad name " + name)
            if name.lower() in used or gn.lower() in used_g:
                problems.append(path.stem + " " + addr + " duplicate " + name)
            if row.get("confidence") not in CONFIDENCE:
                problems.append(path.stem + " " + addr + " confidence")
            summary = " ".join(str(row.get("summary", "")).split())
            if not summary or len(summary) > 400:
                problems.append(path.stem + " " + addr + " summary " + str(len(summary)))
            lowered = summary.lower()
            if "decompiler" in lowered or "mint a signature" in lowered or "forge a" in lowered:
                problems.append(path.stem + " " + addr + " summary rejected")
            bound = bindings.get(addr)
            if bound and bound != name:
                problems.append(path.stem + " " + addr + " wiki says " + bound)
            evidence = row.get("evidence") or []
            if not evidence:
                problems.append(path.stem + " " + addr + " no evidence")
            for ev in evidence:
                at = str(ev.get("at", ""))
                if at.lower().startswith("0x"):
                    if at.lower() not in index:
                        problems.append(path.stem + " " + addr + " evidence " + at)
                elif at not in strings and not (wiki / at).is_file():
                    problems.append(path.stem + " " + addr + " evidence " + at[:80])
            if row.get("page") not in ("", None):
                problems.append(path.stem + " " + addr + " page")
        missing = [addr for addr in paddr if addr not in seen]
        if missing:
            problems.append(path.stem + " missing " + str(len(missing)))
        if len(seen) != len(set(seen)):
            problems.append(path.stem + " duplicate address")
    cross = Counter(name.lower() for _, _, name in names)
    for name, count in cross.items():
        if count > 1:
            problems.append("cross name " + name)
    cross_g = Counter(gn for gn, _, _, _ in gnames)
    for name, count in cross_g.items():
        if count > 1:
            problems.append("cross ghidra " + name)
    print("files", len(paths), "named", named, "unresolved", unresolved, "problems", len(problems))
    for line in problems[:80]:
        print(line)


if __name__ == "__main__":
    main()
