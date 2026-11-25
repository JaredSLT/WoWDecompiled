#!/usr/bin/env python3
"""Write the class map from RTTI name immediates in WoW.exe.

A hit is a 4-byte-aligned dword equal to a descriptor name address
(descriptor + 8) and the immediate of push imm32 (opcode 0x68). Only
.text hits are kept. They are allocator and free name tags, not vtables.
A pointer run is recorded on a class only when a decompiled function that
contains one of those hits also contains that run's 8-digit address.
"""

import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "ghidra" / "WoW.exe"
RTTI = ROOT / "ghidra" / "index" / "rtti.jsonl"
FUNCTIONS = ROOT / "ghidra" / "index" / "functions.jsonl"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
RUNS = ROOT / "ghidra" / "index" / "pointer-tables.jsonl"
DECOMPILED = ROOT / "ghidra" / "decompiled"
OUT_JSONL = ROOT / "ghidra" / "index" / "class-map.jsonl"
OUT_MD = ROOT / "wiki" / "vanilla-1.12.1" / "catalog" / "class-map.md"

# Required anchor: NTempest::C3Vector name pushed inside FreeStorage.
TEST_DESC = 0x0082F228
TEST_NAME = 0x0082F230
TEST_VA = 0x0040840C
TEST_FUNC = 0x00408400
TEST_SIZE = 23
TEST_FNAME = "NTempest_C3Vector_FreeStorage"

HEX = set("0123456789abcdef")


def load_jsonl(path):
    rows = []
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def hex_addr(value):
    return "0x%08x" % value


def parse_pe(data):
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    if data[pe:pe + 4] != b"PE\x00\x00":
        raise SystemExit("not a PE image")
    coff = pe + 4
    nsect = struct.unpack_from("<H", data, coff + 2)[0]
    opt_size = struct.unpack_from("<H", data, coff + 16)[0]
    opt = coff + 20
    image_base = struct.unpack_from("<I", data, opt + 28)[0]
    sections = []
    for index in range(nsect):
        off = opt + opt_size + index * 40
        name = data[off:off + 8].split(b"\x00")[0].decode("ascii", "replace")
        vsize, va, rawsize, raw = struct.unpack_from("<IIII", data, off + 8)
        sections.append({
            "name": name,
            "vsize": vsize,
            "va": va,
            "rawsize": rawsize,
            "raw": raw,
        })
    return image_base, sections


def section_at(sections, file_off):
    found = None
    for section in sections:
        raw = section["raw"]
        if raw <= file_off < raw + section["rawsize"]:
            if found is not None:
                raise SystemExit("overlapping sections at file offset %#x" % file_off)
            found = section
    return found


def va_to_off(sections, image_base, va):
    rva = va - image_base
    for section in sections:
        if section["va"] <= rva < section["va"] + section["rawsize"]:
            return section["raw"] + (rva - section["va"])
    return None


def file_to_va(section, image_base, file_off):
    return image_base + section["va"] + (file_off - section["raw"])


def push_immediate(data, file_off):
    """True when the dword is the immediate of push imm32.

    An aligned dword can also be the e8 of a rel32 call plus three
    displacement bytes. That alias is not a name tag.
    """
    return file_off > 0 and data[file_off - 1] == 0x68


def find_aligned_hits(data, sections, image_base, targets):
    """Every 4-byte-aligned dword whose value is a name address."""
    hits = []
    limit = len(data) - 3
    for file_off in range(0, limit + 1, 4):
        value = struct.unpack_from("<I", data, file_off)[0]
        if value not in targets:
            continue
        section = section_at(sections, file_off)
        if section is None:
            continue
        hits.append({
            "file_off": file_off,
            "va": file_to_va(section, image_base, file_off),
            "section": section["name"],
            "name_addr": value,
        })
    return hits


def recount_text(data, sections, image_base, targets):
    """Push-immediate hits in the raw bytes of sections named .text."""
    found = []
    for section in sections:
        if section["name"] != ".text":
            continue
        raw = section["raw"]
        end = min(len(data) - 3, raw + section["rawsize"] - 1)
        start = raw if raw % 4 == 0 else raw + (4 - raw % 4)
        for file_off in range(start, end + 1, 4):
            value = struct.unpack_from("<I", data, file_off)[0]
            if value not in targets or not push_immediate(data, file_off):
                continue
            found.append((file_to_va(section, image_base, file_off), value))
    return found


def load_functions():
    rows = load_jsonl(FUNCTIONS)
    funcs = []
    for row in rows:
        funcs.append({
            "addr": int(row["addr"], 16),
            "size": row["size"],
            "name": row["name"],
            "callees": row.get("callees") or [],
        })
    funcs.sort(key=lambda row: row["addr"])
    return funcs


def function_index(funcs):
    """max end address of funcs[0..i], so a gap lookup can stop."""
    max_end = 0
    ends = []
    for func in funcs:
        max_end = max(max_end, func["addr"] + func["size"])
        ends.append(max_end)
    return ends


def function_at(funcs, max_ends, va):
    """Function with the greatest start that still contains va, if any."""
    lo = 0
    hi = len(funcs)
    while lo < hi:
        mid = (lo + hi) // 2
        if funcs[mid]["addr"] <= va:
            lo = mid + 1
        else:
            hi = mid
    index = lo - 1
    if index < 0:
        return None
    while index >= 0:
        func = funcs[index]
        if func["addr"] <= va < func["addr"] + func["size"]:
            return func
        if max_ends[index] <= va:
            return None
        index -= 1
    return None


def load_symbol_names():
    blob = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    names = {}
    for row in blob["functions"]:
        names[row["addr"].lower()] = row["name"]
    return names


def listing_path(addr):
    raw = "%08x" % addr
    return DECOMPILED / raw[2:4] / ("%s.c" % raw)


def runs_in_listing(text, digits_to_addr):
    """8-digit addresses present as their own token, including a 0x prefix."""
    found = set()
    lower = text.lower()
    for digits, addr in digits_to_addr.items():
        start = 0
        while True:
            index = lower.find(digits, start)
            if index < 0:
                break
            end = index + 8
            prev = lower[index - 1] if index else ""
            nxt = lower[end] if end < len(lower) else ""
            prev_ok = prev not in HEX
            if not prev_ok and prev == "x" and index >= 2 and lower[index - 2] == "0":
                before = lower[index - 3] if index >= 3 else ""
                prev_ok = before not in HEX
            if prev_ok and nxt not in HEX:
                found.add(addr)
                break
            start = index + 1
    return found


def cell(text):
    return text.replace("|", "/").replace("\n", " ")


def main():
    data = IMAGE.read_bytes()
    image_base, sections = parse_pe(data)
    if image_base != 0x00400000:
        raise SystemExit("unexpected image base %#x" % image_base)

    descriptors = load_jsonl(RTTI)
    descriptors.sort(key=lambda row: int(row["addr"], 16))
    by_name = {}
    for row in descriptors:
        desc = int(row["addr"], 16)
        name_addr = desc + 8
        off = va_to_off(sections, image_base, name_addr)
        if off is None:
            raise SystemExit("name address %s is not in the image" % hex_addr(name_addr))
        raw_name = row["mangled"].encode("ascii")
        if data[off:off + len(raw_name)] != raw_name:
            raise SystemExit("name bytes at %s do not match %s" % (hex_addr(name_addr), row["mangled"]))
        row["name_addr_int"] = name_addr
        by_name.setdefault(name_addr, []).append(row)

    targets = set(by_name)
    hits = find_aligned_hits(data, sections, image_base, targets)
    text_hits = [
        hit for hit in hits
        if hit["section"] == ".text" and push_immediate(data, hit["file_off"])
    ]
    excluded = [
        hit for hit in hits
        if hit["section"] == ".text" and not push_immediate(data, hit["file_off"])
    ]
    recounted = recount_text(data, sections, image_base, targets)
    scanned = sorted((hit["va"], hit["name_addr"]) for hit in text_hits)
    if scanned != sorted(recounted):
        raise SystemExit("text recount disagrees: scan %d recount %d" % (len(scanned), len(recounted)))

    funcs = load_functions()
    max_ends = function_index(funcs)
    symbol_names = load_symbol_names()
    missing_callees = 0

    for hit in text_hits:
        func = function_at(funcs, max_ends, hit["va"])
        if func is None:
            hit["function"] = None
            hit["function_name"] = None
            hit["function_size"] = None
            hit["callees"] = []
            continue
        callees = []
        for addr in func["callees"]:
            name = symbol_names.get(addr.lower())
            if name is None:
                missing_callees += 1
            callees.append({"addr": addr.lower(), "name": name})
        hit["function"] = func["addr"]
        hit["function_name"] = func["name"]
        hit["function_size"] = func["size"]
        hit["callees"] = callees

    test_ok = False
    for hit in text_hits:
        if hit["name_addr"] != TEST_NAME or hit["va"] != TEST_VA:
            continue
        if hit["function"] != TEST_FUNC or hit["function_size"] != TEST_SIZE:
            continue
        if hit["function_name"] != TEST_FNAME:
            continue
        owners = by_name.get(TEST_NAME) or []
        if any(int(row["addr"], 16) == TEST_DESC and row["readable"] == "NTempest::C3Vector" for row in owners):
            test_ok = True
    if not test_ok:
        raise SystemExit(
            "C3Vector test missing: name %s at %s inside %s (%s, %d)"
            % (hex_addr(TEST_NAME), hex_addr(TEST_VA), hex_addr(TEST_FUNC), TEST_FNAME, TEST_SIZE)
        )

    runs = load_jsonl(RUNS)
    if len(runs) != 184:
        raise SystemExit("expected 184 pointer runs, found %d" % len(runs))
    digits_to_addr = {}
    for run in runs:
        digits = run["addr"][2:].lower()
        if len(digits) != 8 or not re.fullmatch(r"[0-9a-f]{8}", digits):
            raise SystemExit("pointer run address is not 8 hex digits: %s" % run["addr"])
        digits_to_addr[digits] = run["addr"].lower()

    func_classes = {}
    for hit in text_hits:
        if hit["function"] is None:
            continue
        for row in by_name[hit["name_addr"]]:
            func_classes.setdefault(hit["function"], set()).add(row["addr"].lower())

    mentioned_by_class = {row["addr"].lower(): set() for row in descriptors}
    mentioned_runs = set()
    for func_addr, classes in func_classes.items():
        path = listing_path(func_addr)
        if not path.is_file():
            raise SystemExit("missing listing %s" % path)
        text = path.read_text(encoding="utf-8", errors="replace")
        found = runs_in_listing(text, digits_to_addr)
        if not found:
            continue
        mentioned_runs.update(found)
        for desc_addr in classes:
            mentioned_by_class[desc_addr].update(found)

    rows_out = []
    for row in descriptors:
        desc = row["addr"].lower()
        refs = []
        for hit in text_hits:
            if hit["name_addr"] != row["name_addr_int"]:
                continue
            refs.append({
                "va": hex_addr(hit["va"]),
                "section": hit["section"],
                "function": None if hit["function"] is None else hex_addr(hit["function"]),
                "function_name": hit["function_name"],
                "function_size": hit["function_size"],
                "callees": hit["callees"],
            })
        refs.sort(key=lambda item: int(item["va"], 16))
        run_list = sorted(mentioned_by_class[desc], key=lambda item: int(item, 16))
        rows_out.append({
            "addr": desc,
            "name_addr": hex_addr(row["name_addr_int"]),
            "kind": row["kind"],
            "readable": row["readable"],
            "mangled": row["mangled"],
            "refs": refs,
            "pointer_runs_mentioned": run_list,
        })

    with_refs = sum(1 for row in rows_out if row["refs"])
    without_refs = len(rows_out) - with_refs
    text_ref_count = sum(len(row["refs"]) for row in rows_out)
    unassigned = len(runs) - len(mentioned_runs)
    if text_ref_count != len(text_hits):
        raise SystemExit("ref recount disagrees: %d vs %d" % (text_ref_count, len(text_hits)))

    OUT_JSONL.parent.mkdir(parents=True, exist_ok=True)
    OUT_JSONL.write_text(
        "".join(json.dumps(row, ensure_ascii=True) + "\n" for row in rows_out),
        encoding="utf-8",
    )

    lines = [
        "# Class map",
        "",
        "These rows are allocator and free name tags found as immediate operands, not recovered vtables. Each tag is a 4-byte-aligned dword in .text whose value is the address of an MSVC descriptor's mangled name. A pointer run is mentioned on a class only when the decompiled listing of a function that contains one of those immediates also contains that run's address. A mention is not a vtable. A run that no such listing contains stays unassigned.",
        "",
        "Descriptors: %d. .text refs: %d. Descriptors with at least one ref: %d. Descriptors with none: %d. Pointer runs mentioned: %d. Pointer runs still unassigned: %d."
        % (len(rows_out), text_ref_count, with_refs, without_refs, len(mentioned_runs), unassigned),
        "",
        "| Address | Readable | Refs | Functions |",
        "|---|---|---:|---|",
    ]
    for row in rows_out:
        names = []
        seen = set()
        for ref in row["refs"]:
            name = ref["function_name"]
            if not name or name in seen:
                continue
            seen.add(name)
            names.append(name)
        shown = ", ".join(names) if names else "(none)"
        lines.append("| %s | %s | %d | %s |" % (
            row["addr"], cell(row["readable"]), len(row["refs"]), cell(shown),
        ))
    lines.append("")
    OUT_MD.parent.mkdir(parents=True, exist_ok=True)
    OUT_MD.write_text("\n".join(lines), encoding="utf-8")

    # Recount from the files just written.
    disk_rows = load_jsonl(OUT_JSONL)
    disk_refs = sum(len(row["refs"]) for row in disk_rows)
    disk_with = sum(1 for row in disk_rows if row["refs"])
    disk_without = len(disk_rows) - disk_with
    disk_runs = set()
    for row in disk_rows:
        disk_runs.update(row["pointer_runs_mentioned"])
    md = OUT_MD.read_text(encoding="utf-8")
    if len(disk_rows) != len(rows_out) or disk_refs != text_ref_count:
        raise SystemExit("jsonl recount disagrees")
    if disk_with != with_refs or disk_without != without_refs:
        raise SystemExit("descriptor recount disagrees")
    if len(disk_runs) != len(mentioned_runs) or (len(runs) - len(disk_runs)) != unassigned:
        raise SystemExit("pointer-run recount disagrees")
    expected_sentence = (
        "Descriptors: %d. .text refs: %d. Descriptors with at least one ref: %d. Descriptors with none: %d. Pointer runs mentioned: %d. Pointer runs still unassigned: %d."
        % (len(disk_rows), disk_refs, disk_with, disk_without, len(disk_runs), len(runs) - len(disk_runs))
    )
    if expected_sentence not in md:
        raise SystemExit("markdown counts disagree with jsonl")
    table_rows = [line for line in md.splitlines() if line.startswith("| 0x")]
    if len(table_rows) != len(disk_rows):
        raise SystemExit("markdown table rows %d != descriptors %d" % (len(table_rows), len(disk_rows)))

    anchor = None
    for row in disk_rows:
        if int(row["addr"], 16) != TEST_DESC:
            continue
        for ref in row["refs"]:
            if int(ref["va"], 16) == TEST_VA and ref["function"] == hex_addr(TEST_FUNC):
                anchor = ref
    if anchor is None or anchor["function_name"] != TEST_FNAME or anchor["function_size"] != TEST_SIZE:
        raise SystemExit("written class map failed the C3Vector test")

    print("descriptors", len(disk_rows))
    print("text_refs", disk_refs)
    print("descriptors_with_refs", disk_with)
    print("descriptors_with_none", disk_without)
    print("pointer_runs_mentioned", len(disk_runs))
    print("pointer_runs_unassigned", len(runs) - len(disk_runs))
    print("excluded_not_push", len(excluded))
    print("missing_callee_names", missing_callees)
    print(
        "C3Vector test ok: name %s pushed at %s inside %s size %d %s"
        % (hex_addr(TEST_NAME), hex_addr(TEST_VA), hex_addr(TEST_FUNC), TEST_SIZE, TEST_FNAME)
    )


if __name__ == "__main__":
    try:
        main()
    except BrokenPipeError:
        sys.exit(0)
