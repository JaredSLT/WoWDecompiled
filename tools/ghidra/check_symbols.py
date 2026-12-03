#!/usr/bin/env python3
"""Check ghidra/symbols.json and regenerate wiki/vanilla-1.12.1/modules/.

Evidence that points at a wiki page must name a file under that tree.
Evidence that points at 0xADDR must name a function in ghidra/index/functions.jsonl
when that index exists. A hand page that says `Name` is `0xADDR` (or the
reverse) fails when the catalog name differs. Generated module pages are
not hand pages and are not claim input.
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
MODULES = WIKI / "modules"

NAME_THEN_ADDR = re.compile(r"`([A-Za-z_][\w:]*)`\s+is\s+`(0x[0-9a-fA-F]+)`")
ADDR_THEN_NAME = re.compile(r"`(0x[0-9a-fA-F]+)`\s+is\s+`([A-Za-z_][\w:]*)`")
# Six hex digits is an address suffix. A short returned constant such as
# Return_0x78 is a value, not an address label.
BAD_NAME = re.compile(r"^(FUN_|thunk_FUN_|Ordinal_|sub_)|.*_0x[0-9a-fA-F]{6,}$")


def load_jsonl(path, key):
    if not path.exists():
        return None
    out = {}
    for line in path.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        row = json.loads(line)
        out[row[key].lower()] = row
    return out


def load_index():
    return load_jsonl(INDEX, "addr")


def load_strings():
    if not STRINGS.exists():
        return set()
    found = set()
    for line in STRINGS.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        found.add(json.loads(line)["text"])
    return found


def page_file(token):
    name = token.strip()
    if not name or name.startswith("0x") or name.startswith("0X"):
        return None
    path = WIKI / name
    if path.is_file():
        return path
    return None


def safe_name(module, page):
    raw = module or page or "unassigned"
    raw = raw.replace("\\", "_").replace("/", "_").replace(":", "_")
    if raw.endswith(".md"):
        raw = raw[:-3]
    if not raw:
        raw = "unassigned"
    return raw + ".md"


def main():
    failures = []
    payload = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    rows = payload["functions"]
    index = load_index()
    string_texts = load_strings()
    by_addr = {}
    names = {}
    for row in rows:
        addr = row["addr"].lower()
        name = row["name"]
        if BAD_NAME.match(name):
            failures.append(addr + " bad name " + name)
        key = name.lower()
        if key in names:
            failures.append(addr + " duplicate name " + name + " also " + names[key])
        names[key] = addr
        if addr in by_addr:
            failures.append(addr + " duplicate addr")
        by_addr[addr] = row
        if not row.get("summary") or not row.get("evidence"):
            failures.append(addr + " missing summary or evidence")
        for ev in row.get("evidence", []):
            at = str(ev.get("at", ""))
            if at.lower().startswith("0x"):
                if index is not None and at.lower() not in index:
                    failures.append(addr + " evidence address missing " + at)
            elif at in string_texts:
                pass
            else:
                found = page_file(at)
                if at and found is None and not at.endswith(".md"):
                    failures.append(addr + " evidence page missing " + at)
                elif at.endswith(".md") and not (WIKI / at).is_file():
                    failures.append(addr + " evidence page missing " + at)
        if index is not None:
            got = index.get(addr)
            if got is None:
                failures.append(addr + " not in index")
            elif row.get("size") and got["size"] != row["size"]:
                failures.append(addr + " size " + str(got["size"]) + " wanted " + str(row["size"]))

    if index is not None and "assert_modules" in payload:
        tagged = {}
        for tag in payload["assert_modules"]:
            tag_addr = tag["addr"].lower()
            if tag_addr in tagged:
                failures.append(tag_addr + " duplicate assert module")
            tagged[tag_addr] = tag
        for addr, fn in index.items():
            asserts = fn.get("assert") or []
            if not asserts:
                continue
            tag = tagged.get(addr)
            if tag is None:
                failures.append(addr + " assert module missing")
                continue
            if not tag.get("module"):
                failures.append(addr + " assert module empty")
            if set(tag.get("files") or []) != set(asserts):
                failures.append(addr + " assert files differ")
            row = by_addr.get(addr)
            if row and row.get("module") and row["module"] != tag["module"]:
                failures.append(addr + " module " + row["module"] + " tag " + tag["module"])

    for path in sorted(WIKI.glob("*.md")):
        text = path.read_text(encoding="utf-8")
        for match in NAME_THEN_ADDR.finditer(text):
            name, addr = match.group(1), match.group(2).lower()
            row = by_addr.get(addr)
            if row and row["name"] != name:
                failures.append(path.name + " " + addr + " says " + name + " catalog " + row["name"])
        for match in ADDR_THEN_NAME.finditer(text):
            addr, name = match.group(1).lower(), match.group(2)
            row = by_addr.get(addr)
            if row and row["name"] != name:
                failures.append(path.name + " " + addr + " says " + name + " catalog " + row["name"])

    MODULES.mkdir(parents=True, exist_ok=True)
    groups = {}
    for row in rows:
        groups.setdefault(safe_name(row.get("module", ""), row.get("page", "")), []).append(row)
    written = set()
    for filename, group in sorted(groups.items()):
        lines = [
            "# " + filename[:-3],
            "",
            "Generated from `ghidra/symbols.json`. Do not edit.",
            "",
            "| Address | Name | Size | Summary |",
            "|---|---|---:|---|",
        ]
        for row in sorted(group, key=lambda r: int(r["addr"], 16)):
            size = row.get("size", "")
            summary = row["summary"].replace("|", "/")
            lines.append("| `%s` | `%s` | %s | %s |" % (row["addr"], row["name"], size, summary))
        lines.append("")
        dest = MODULES / filename
        dest.write_text("\n".join(lines), encoding="utf-8")
        written.add(dest.name)
    for old in MODULES.glob("*.md"):
        if old.name == "README.md":
            continue
        if old.name not in written:
            old.unlink()

    print("symbols", len(rows), "modules", len(written), "failures", len(failures))
    for line in failures[:40]:
        print(line)
    if failures:
        sys.exit(1)


if __name__ == "__main__":
    main()
