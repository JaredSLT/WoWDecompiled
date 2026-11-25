#!/usr/bin/env python3
"""Write the wiki pages that mirror the finished Ghidra record.

Function rows stay in wiki/vanilla-1.12.1/modules/, which check_symbols.py
regenerates from symbols.json. This script writes the class descriptors and
the pointer runs, which are not functions.
"""

import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
RTTI = ROOT / "ghidra" / "index" / "rtti.jsonl"
TABLES = ROOT / "ghidra" / "index" / "pointer-tables.jsonl"
OUT = ROOT / "wiki" / "vanilla-1.12.1" / "catalog"


def load(path):
    rows = []
    if not path.exists():
        return rows
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    rtti = load(RTTI)
    tables = load(TABLES)
    classes = sum(1 for row in rtti if row["kind"] == "class")
    structs = sum(1 for row in rtti if row["kind"] == "struct")
    lines = [
        "# Class and struct descriptors",
        "",
        "WoW.exe 1.12.1.5875 has %d MSVC type descriptors in .data. %d are classes (.?AV) and %d are structs (.?AU)." % (len(rtti), classes, structs),
        "",
        "Each descriptor starts with the type_info vftable at 0x007ffe70, then a zero spare dword, then the mangled name. The label in the Ghidra project is on that first dword.",
        "",
        "No complete-object locator in .rdata points at these descriptors, so the 184 function-pointer runs are not tied to a class. Those runs are listed in [pointer-tables.md](pointer-tables.md). Do not treat a run as a vtable for one of these names.",
        "",
        "A readable column is the mangled name split on @ and reversed. Template arguments stay approximate. The mangled column is the bytes in the image.",
        "",
        "| Address | Label | Kind | Readable | Mangled |",
        "|---|---|---|---|---|",
    ]
    for row in rtti:
        readable = row["readable"].replace("|", "/")
        mangled = row["mangled"].replace("|", "/")
        lines.append("| %s | %s | %s | %s | %s |" % (row["addr"], row["label"], row["kind"], readable, mangled))
    lines.append("")
    (OUT / "rtti.md").write_text("\n".join(lines), encoding="utf-8")

    runs = [
        "# Function-pointer runs",
        "",
        "These are contiguous .rdata runs of at least three pointers that each land on a function entry. There are %d runs." % len(tables),
        "",
        "They are not class vtables. The image has type descriptors, and it does not have a complete-object locator for them. A run can still be a hand-built callback table. The first slot is the place to open in Ghidra.",
        "",
        "| Address | Slots | First slot |",
        "|---|---:|---|",
    ]
    for row in tables:
        slots = row["slots"]
        runs.append("| %s | %d | %s |" % (row["addr"], len(slots), slots[0] if slots else ""))
    runs.append("")
    (OUT / "pointer-tables.md").write_text("\n".join(runs), encoding="utf-8")

    readme = """# Catalog

This directory is the part of the Ghidra record that is not a behavior chapter.

- Every function is one row under [modules](../modules/README.md): address, catalog name, size, and the one-sentence summary stored on the function.
- [Class and struct descriptors](rtti.md) are the MSVC type names in this executable.
- [Function-pointer runs](pointer-tables.md) are the unlabeled pointer tables. They are not paired with those classes.

Read [How the game works](../guide/00-read-this.md) for the order a replacement runs. Use the module tables when you need the function that implements a step. The decompiled files under ghidra/decompiled/ are a map of this executable, not source to compile.

Globals that Ghidra did not give a purpose still use a DAT_ label. When a function only copies or stores one of those globals, its name says which addresses. Fields the executable never names stay unnamed.

Maiev.mod is not in this project. Shader program text is not printed. The pages do not say how to produce a signature the client accepts.
"""
    (OUT / "README.md").write_text(readme, encoding="utf-8")
    print("catalog docs", len(rtti), "descriptors", len(tables), "runs")


if __name__ == "__main__":
    main()
