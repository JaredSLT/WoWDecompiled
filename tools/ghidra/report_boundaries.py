#!/usr/bin/env python3
"""Measure function-boundary counts from the catalog and the index.

Reads ghidra/symbols.json once per run. Summaries may be rewritten by
another process after that read, so the FUN_ count can drop later.
Does not merge bodies, call Ghidra, or edit the wiki.
"""

import json
import math
import re
import sys
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
COVERAGE = ROOT / "ghidra" / "verify" / "coverage.log"
COMPLETE = ROOT / "ghidra" / "verify" / "symbols-complete.txt"
CENSUS = ROOT / "ghidra" / "naming" / "census.md"
OUT = ROOT / "ghidra" / "verify" / "boundaries.md"

PREFIXES = (
    "Code_",
    "RetOnly",
    "Store",
    "StoreSq",
    "StoreSquare",
    "thunk_",
    "DAT_",
    "Import_",
)
FAMILY = re.compile(r"^Code_6a78ff15_(\d+)$")
HANDFUL = 8


def local_mtime(path):
    return datetime.fromtimestamp(path.stat().st_mtime).strftime("%Y-%m-%d %H:%M:%S")


def parse_addr(text):
    return int(text, 16)


def cell(text):
    return str(text).replace("|", "\\|").replace("\n", " ")


def load_symbols():
    # One read for the whole report. Do not open SYMBOLS again.
    payload = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    rows = payload["functions"]
    if not isinstance(rows, list):
        raise SystemExit("symbols.json functions is not a list")
    return rows


def load_index():
    rows = []
    blanks = 0
    for line in INDEX.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            blanks += 1
            continue
        rows.append(json.loads(line))
    return rows, blanks


def int_size(row):
    if not isinstance(row, dict):
        return None
    size = row.get("size", None)
    if type(size) is int:
        return size
    return None


def index_rows(rows, source):
    by_addr = {}
    dups = []
    problems = []
    for i, row in enumerate(rows):
        if not isinstance(row, dict) or not isinstance(row.get("addr"), str):
            problems.append(f"{source} row {i} has no address string")
            continue
        try:
            addr = parse_addr(row["addr"])
        except ValueError:
            problems.append(f"{source} bad address {row['addr']!r}")
            continue
        if not isinstance(row.get("name"), str):
            problems.append(f"{source} non-string name at {row['addr']}")
        if addr in by_addr:
            dups.append(addr)
            continue
        by_addr[addr] = row
    return by_addr, dups, problems


def percentile_rank(n, p):
    rank = math.ceil(p * n)
    if rank < 1:
        rank = 1
    if rank > n:
        rank = n
    return rank


def size_stats(sizes):
    ordered = sorted(sizes)
    n = len(ordered)
    mid_lo = ordered[n // 2 - 1]
    mid_hi = ordered[n // 2]
    if (mid_lo + mid_hi) % 2 == 0:
        median = str((mid_lo + mid_hi) // 2)
    else:
        median = f"{(mid_lo + mid_hi) / 2:.1f}"
    rank = percentile_rank(n, 0.9)
    return {
        "n": n,
        "min": ordered[0],
        "max": ordered[-1],
        "mid_lo": mid_lo,
        "mid_hi": mid_hi,
        "rank_lo": n // 2,
        "rank_hi": n // 2 + 1,
        "median": median,
        "p90_rank": rank,
        "p90": ordered[rank - 1],
        "zero": sum(1 for size in ordered if size == 0),
        "one": sum(1 for size in ordered if size == 1),
        "le16": sum(1 for size in ordered if size <= 16),
        "gt1024": sum(1 for size in ordered if size > 1024),
    }


def name_explained(catalog_name, index_name):
    folded = catalog_name.replace("::", "_").replace("@", "_")
    return folded == index_name


def coverage_facts():
    log = COVERAGE.read_text(encoding="utf-8")
    dates = re.findall(r"^(\d{4}-\d{2}-\d{2}) ", log, re.M)
    functions = [int(v) for v in re.findall(r"Coverage\.java> functions\s+(\d+)", log)]
    defaults = [int(v) for v in re.findall(r"Coverage\.java> default_names\s+(\d+)", log)]
    if not dates or not defaults or not functions:
        raise SystemExit("coverage.log is missing the expected count lines")
    complete = {}
    for line in COMPLETE.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        key, value = line.split(None, 1)
        complete[key] = value
    census = CENSUS.read_text(encoding="utf-8")
    measured = re.search(r"Measured (\d{4}-\d{2}-\d{2})", census)
    outside = re.search(r"Instructions outside functions \|\s*(\d+)", census)
    return {
        "last_date": dates[-1],
        "default_names": defaults,
        "functions": functions,
        "complete": complete,
        "census_date": measured.group(1) if measured else None,
        "census_outside": outside.group(1) if outside else None,
    }


def link(path):
    return f"[`{path.relative_to(ROOT)}`]({path})"


def collect_sizes(rows):
    values = []
    missing = []
    bad = []
    for row in rows:
        if not isinstance(row, dict) or "size" not in row:
            missing.append(row)
            continue
        if type(row["size"]) is not int:
            bad.append(row)
            continue
        values.append(row["size"])
    return values, missing, bad


def build_report(cat_rows, idx_rows, blanks, facts):
    cat_by, cat_dups, cat_problems = index_rows(cat_rows, "catalog")
    idx_by, idx_dups, idx_problems = index_rows(idx_rows, "index")
    cat_set = set(cat_by)
    idx_set = set(idx_by)
    only_cat = sorted(cat_set - idx_set)
    only_idx = sorted(idx_set - cat_set)
    sets_match = cat_set == idx_set and not cat_dups and not idx_dups
    cat_strings = {row["addr"] for row in cat_rows if isinstance(row, dict) and isinstance(row.get("addr"), str)}
    idx_strings = {row["addr"] for row in idx_rows if isinstance(row, dict) and isinstance(row.get("addr"), str)}
    strings_match = cat_strings == idx_strings

    size_mismatch = []
    name_mismatch = []
    unexplained = []
    for addr in sorted(cat_set & idx_set):
        cat = cat_by[addr]
        ind = idx_by[addr]
        if int_size(cat) != int_size(ind):
            size_mismatch.append(addr)
        cat_name = cat.get("name")
        ind_name = ind.get("name")
        if cat_name != ind_name:
            name_mismatch.append((addr, cat_name, ind_name))
            if not isinstance(cat_name, str) or not isinstance(ind_name, str) or not name_explained(cat_name, ind_name):
                unexplained.append((addr, cat_name, ind_name))

    cat_sizes, cat_missing_size, cat_bad_size = collect_sizes(cat_rows)
    idx_sizes, idx_missing_size, idx_bad_size = collect_sizes(idx_rows)
    cat_stat = size_stats(cat_sizes)
    idx_stat = size_stats(idx_sizes)
    sizes_agree = (
        not size_mismatch
        and not cat_missing_size
        and not idx_missing_size
        and not cat_bad_size
        and not idx_bad_size
        and cat_stat["n"] == idx_stat["n"]
        and sets_match
    )

    names = [row["name"] for row in cat_rows if isinstance(row, dict) and isinstance(row.get("name"), str)]
    prefix_counts = {prefix: sum(name.startswith(prefix) for name in names) for prefix in PREFIXES}
    store_not_sq = sum(
        name.startswith("Store") and not name.startswith("StoreSq") for name in names
    )
    storesq_not_square = sum(
        name.startswith("StoreSq") and not name.startswith("StoreSquare") for name in names
    )
    if prefix_counts["Store"] != store_not_sq + storesq_not_square + prefix_counts["StoreSquare"]:
        raise SystemExit("Store prefix overlap does not add up")
    if prefix_counts["StoreSq"] != storesq_not_square + prefix_counts["StoreSquare"]:
        raise SystemExit("StoreSq prefix overlap does not add up")

    fun_hits = 0
    dat_hits = 0
    both_hits = 0
    summaries_not_str = 0
    confidence = {}
    family = []
    family_other = []
    set_last_error_names = 0
    for row in cat_rows:
        summary = row.get("summary", "")
        if not isinstance(summary, str):
            summaries_not_str += 1
            summary = ""
        has_fun = "FUN_" in summary
        has_dat = "DAT_" in summary
        fun_hits += has_fun
        dat_hits += has_dat
        both_hits += has_fun and has_dat
        level = row.get("confidence", "")
        if not isinstance(level, str):
            level = str(level)
        confidence[level] = confidence.get(level, 0) + 1
        name = row.get("name") if isinstance(row, dict) else None
        if not isinstance(name, str):
            name = ""
        matched = FAMILY.fullmatch(name)
        if matched:
            family.append((int(matched.group(1)), row))
        elif name.startswith("Code_6a78ff15_"):
            family_other.append(row)
        if "SetLastError" in name:
            set_last_error_names += 1
    family.sort(key=lambda item: (item[0], parse_addr(item[1]["addr"])))
    start = next((i for i, (suffix, _) in enumerate(family) if suffix == 159), None)
    window = family[start:start + HANDFUL] if start is not None else []

    lines = []
    add = lines.append
    add("# Function boundaries")
    add("")
    add(
        f"Counted from one read of {link(SYMBOLS)} "
        f"(local mtime {local_mtime(SYMBOLS)}) and one read of {link(INDEX)} "
        f"(local mtime {local_mtime(INDEX)}). No Ghidra run. No bodies were merged."
    )
    add("")
    add("## Rows")
    add("")
    add("| Set | Count |")
    add("|---|---:|")
    add(f"| `symbols.json` function rows | {len(cat_rows)} |")
    add(f"| `functions.jsonl` rows | {len(idx_rows)} |")
    add(f"| Distinct catalog addresses | {len(cat_set)} |")
    add(f"| Distinct index addresses | {len(idx_set)} |")
    add("")
    add(
        f"Integer address sets match: {'yes' if cat_set == idx_set else 'no'}. "
        f"Stored address strings match: {'yes' if strings_match else 'no'}. "
        f"Duplicate catalog addresses: {len(cat_dups)}. "
        f"Duplicate index addresses: {len(idx_dups)}. "
        f"Blank index lines skipped: {blanks}."
    )
    omitted_addrs = set()
    for row in cat_missing_size:
        if isinstance(row, dict) and isinstance(row.get("addr"), str):
            try:
                omitted_addrs.add(parse_addr(row["addr"]))
            except ValueError:
                pass
    omitted_explains = set(size_mismatch) == omitted_addrs and not cat_bad_size and not idx_bad_size
    add(
        f"On the {len(cat_set & idx_set)} shared addresses, "
        f"paired sizes differ at {len(size_mismatch)} "
        f"and paired name strings differ at {len(name_mismatch)}."
    )
    if omitted_explains and omitted_addrs:
        add(
            "Every paired size difference is a catalog row that omits `size`. "
            "The index still has a body size there. Those rows are listed in the Size 0 section "
            "beside that index size, and they are size 0 only when that column is 0."
        )
    if name_mismatch and not unexplained:
        add(
            "Every paired name difference is a catalog `::` or `@` "
            "against an index `_`. Sizes are the boundary field."
        )
    elif unexplained:
        add(
            f"Name differences not explained by `::` or `@` versus `_`: "
            f"{len(unexplained)}. First examples:"
        )
        add("")
        add("| Address | Catalog name | Index name |")
        add("|---|---|---|")
        for addr, cat_name, idx_name in unexplained[:5]:
            add(f"| `0x{addr:08x}` | `{cell(cat_name)}` | `{cell(idx_name)}` |")
        add("")
    if only_cat or only_idx:
        add(
            f"Only in the catalog: {len(only_cat)}. "
            f"Only in the index: {len(only_idx)}."
        )
        shown = only_cat[:10] or only_idx[:10]
        if shown:
            add("First unmatched addresses: " + ", ".join(f"`0x{addr:08x}`" for addr in shown) + ".")
    if not sets_match:
        add("Row counts above still include every row. The address-set comparison uses distinct integer addresses.")
    add("")
    add("## Sizes")
    add("")
    if sizes_agree:
        add(
            "Catalog `size` and index `size` are the same int on every address. "
            "The table is that series."
        )
    else:
        int_mismatch = [addr for addr in size_mismatch if addr not in omitted_addrs]
        add(
            "The index has an int `size` on every row, so the index column is the full set. "
            f"The catalog column uses the {cat_stat['n']} rows whose `size` is an int "
            f"({len(cat_missing_size)} omit the field, {len(cat_bad_size)} are not ints). "
            f"Where the catalog field is an int, it differs from the index at {len(int_mismatch)} addresses."
        )
    add("")
    add("| Stat | Index | Catalog, field present |")
    add("|---|---:|---:|")
    add(f"| rows in this column | {idx_stat['n']} | {cat_stat['n']} |")
    add(f"| min | {idx_stat['min']} | {cat_stat['min']} |")
    add(f"| median | {idx_stat['median']} | {cat_stat['median']} |")
    add(f"| p90 | {idx_stat['p90']} | {cat_stat['p90']} |")
    add(f"| max | {idx_stat['max']} | {cat_stat['max']} |")
    add("")
    add(
        "Each series is sorted ascending. The median is the average of the two central sizes, "
        f"1-based ranks n/2 and n/2+1. Index ranks {idx_stat['rank_lo']} and {idx_stat['rank_hi']} "
        f"are {idx_stat['mid_lo']} and {idx_stat['mid_hi']}. "
        f"Catalog ranks {cat_stat['rank_lo']} and {cat_stat['rank_hi']} "
        f"are {cat_stat['mid_lo']} and {cat_stat['mid_hi']}. "
        "p90 is the observed size at 1-based rank ceil(0.9 * n): "
        f"index rank {idx_stat['p90_rank']} of {idx_stat['n']}, "
        f"catalog rank {cat_stat['p90_rank']} of {cat_stat['n']}."
    )
    add("")
    add("| Bucket | Index | Catalog, field present |")
    add("|---|---:|---:|")
    add(f"| size == 0 | {idx_stat['zero']} | {cat_stat['zero']} |")
    add(f"| size == 1 | {idx_stat['one']} | {cat_stat['one']} |")
    add(f"| size <= 16 | {idx_stat['le16']} | {cat_stat['le16']} |")
    add(f"| size > 1024 | {idx_stat['gt1024']} | {cat_stat['gt1024']} |")
    add("")
    add("`size <= 16` includes the size 0 and size 1 rows. These four buckets are not a partition.")
    if cat_problems or idx_problems:
        add(
            f"Address or name problems: catalog {len(cat_problems)}, index {len(idx_problems)}. "
            + " ".join((cat_problems + idx_problems)[:6])
        )
    add("")
    add("## Size 0")
    add("")
    size0_rows = []
    for addr in sorted(cat_set | idx_set):
        cat = cat_by.get(addr)
        ind = idx_by.get(addr)
        cat_size = int_size(cat) if cat else None
        ind_size = int_size(ind) if ind else None
        if cat_size == 0 or ind_size == 0:
            catalog_name = cat.get("name") if isinstance(cat, dict) else ""
            size0_rows.append((addr, catalog_name, cat_size, ind_size))
    if not size0_rows:
        add(
            f"No address has size 0. Index count {idx_stat['zero']}. "
            f"Catalog rows whose stored size is the integer 0: {cat_stat['zero']}. "
            "The full list is empty."
        )
    else:
        add(f"{len(size0_rows)} addresses have catalog size 0 or index size 0. Full list, catalog names:")
        add("")
        add("| Address | Catalog name | Catalog size | Index size |")
        add("|---|---|---:|---:|")
        for addr, catalog_name, cat_size, ind_size in size0_rows:
            cat_cell = "" if cat_size is None else str(cat_size)
            ind_cell = "" if ind_size is None else str(ind_size)
            add(f"| `0x{addr:08x}` | `{cell(catalog_name)}` | {cat_cell} | {ind_cell} |")
    if cat_missing_size or cat_bad_size:
        add("")
        add(
            f"{len(cat_missing_size)} catalog rows omit `size` and {len(cat_bad_size)} have a non-int size. "
            "They are not size 0 unless the index column says 0. Full list:"
        )
        add("")
        add("| Address | Catalog name | Index size |")
        add("|---|---|---:|")
        omitted_rows = []
        for row in cat_missing_size + cat_bad_size:
            if not isinstance(row, dict) or not isinstance(row.get("addr"), str):
                continue
            addr = parse_addr(row["addr"])
            ind = idx_by.get(addr)
            ind_size = int_size(ind) if ind else None
            omitted_rows.append((addr, row.get("name", ""), ind_size, row.get("size", "(missing)")))
        omitted_rows.sort()
        for addr, catalog_name, ind_size, _stored in omitted_rows:
            ind_cell = "" if ind_size is None else str(ind_size)
            add(f"| `0x{addr:08x}` | `{cell(catalog_name)}` | {ind_cell} |")
    add("")
    add("## Confidence")
    add("")
    add("| Confidence | Count |")
    add("|---|---:|")
    for level, count in sorted(confidence.items(), key=lambda item: (-item[1], item[0])):
        label = level if level else "(empty)"
        add(f"| `{cell(label)}` | {count} |")
    add("")
    add("## Name prefixes")
    add("")
    add(
        "Counts are catalog names and `str.startswith`. "
        "`StoreSquare` is included in `StoreSq` and in `Store`. "
        "`StoreSq` is included in `Store`."
    )
    add("")
    add("| Prefix | Count |")
    add("|---|---:|")
    for prefix in PREFIXES:
        add(f"| `{prefix}` | {prefix_counts[prefix]} |")
    add("")
    add(
        f"Split of that overlap: `Store` but not `StoreSq` is {store_not_sq}; "
        f"`StoreSq` but not `StoreSquare` is {storesq_not_square}; "
        f"`StoreSquare` is {prefix_counts['StoreSquare']}."
    )
    add(
        "These are not the shape buckets in `ghidra/naming/census.md`. "
        "That file folds `Store_`, `Copy_`, and `Load_` into one figure."
    )
    add("")
    add("## Summaries")
    add("")
    add(
        "The FUN_ count is from that single read of `symbols.json` and may drop after summary refresh. "
        "Another process may rewrite summaries while this report is produced. "
        "This run did not read the file again."
    )
    add("")
    add("| Substring in `summary` | Rows |")
    add("|---|---:|")
    add(f"| `FUN_` | {fun_hits} |")
    add(f"| `DAT_` | {dat_hits} |")
    add(f"| both | {both_hits} |")
    add("")
    if summaries_not_str:
        add(f"Summaries that were not strings, counted in neither row: {summaries_not_str}.")
        add("")
    add("## Separate tiny bodies")
    add("")
    add(
        "These tiny `Code_` and SetLastError-style bodies were counted as separate functions. "
        "One concrete run is `Code_6a78ff15_159` through a handful of later numeric suffixes "
        f"in the `Code_6a78ff15_` family ({len(family) + len(family_other)} names, "
        f"{len(family)} with an integer suffix)."
    )
    if set_last_error_names:
        add(f"Catalog names that contain `SetLastError`: {set_last_error_names}. Those rows stay in the counts above.")
    else:
        add("No catalog name contains `SetLastError`. The phrase above is the body shape, not a second name prefix.")
    add("")
    if start is None:
        add("`Code_6a78ff15_159` is not a catalog name in this read.")
    else:
        add("| Address | Size | Name |")
        add("|---|---:|---|")
        window_rows = []
        summaries_with_sle = 0
        for _suffix, row in window:
            window_rows.append(row)
            summary = row.get("summary", "")
            if isinstance(summary, str) and "SetLastError" in summary:
                summaries_with_sle += 1
            add(f"| `{cell(row['addr'])}` | {row['size']} | `{cell(row['name'])}` |")
        add("")
        ordered = sorted(window_rows, key=lambda row: parse_addr(row["addr"]))
        abut = 0
        for left, right in zip(ordered, ordered[1:]):
            if parse_addr(left["addr"]) + left["size"] == parse_addr(right["addr"]):
                abut += 1
        pairs = max(len(ordered) - 1, 0)
        add(
            f"Address-sorted, {abut} of {pairs} consecutive pairs in this list meet "
            "(next address equals previous address plus size). "
            "That is only adjacency of these listed rows."
        )
        if summaries_with_sle:
            add(f"Summaries in this list that contain `SetLastError`: {summaries_with_sle}.")
    if family_other:
        add(
            f"`Code_6a78ff15_` names whose tail is not a plain integer: {len(family_other)}."
        )
    add("")
    add(
        "Merging them would desynchronize the catalog from the live Ghidra project, "
        "so this report does not merge anything."
    )
    add("")
    add("## Not remeasured")
    add("")
    complete = facts["complete"]
    census_outside = facts["census_outside"]
    census_date = facts["census_date"]
    outside_text = (
        f"records instructions outside functions as {census_outside}"
        if census_outside is not None
        else "is the later instruction-coverage record"
    )
    date_text = f", dated {census_date}" if census_date else ""
    checked = complete.get("checked", "?")
    catalog = complete.get("catalog", "?")
    program = complete.get("program_functions", "?")
    done = complete.get("complete", "?")
    failures = complete.get("failures", "?")
    defaults = ", ".join(str(value) for value in facts["default_names"])
    functions = ", ".join(str(value) for value in facts["functions"])
    add(
        "`instructions_outside_functions` is not remeasured here. "
        f"The later coverage record is {link(COMPLETE)} "
        f"(complete {done}, checked {checked}, catalog {catalog}, "
        f"program_functions {program}, failures {failures}) and {link(CENSUS)} "
        f"({outside_text}{date_text})."
    )
    add(
        f"{link(COVERAGE)} still ends on {facts['last_date']} with older default-name counts "
        f"(default_names {defaults}; functions {functions} in that same log). "
        "Those figures are not a new coverage pass."
    )
    add("")
    text = "\n".join(lines)
    if not text.endswith("\n"):
        text += "\n"
    line_count = text.count("\n")
    if line_count > 200:
        raise SystemExit(f"report is {line_count} lines")
    return text, cat_stat, fun_hits, dat_hits


def main():
    cat_rows = load_symbols()
    idx_rows, blanks = load_index()
    facts = coverage_facts()
    text, cat_stat, fun_hits, dat_hits = build_report(cat_rows, idx_rows, blanks, facts)
    OUT.write_text(text, encoding="utf-8")
    print(
        f"wrote {OUT} lines={text.count(chr(10))} "
        f"size0={cat_stat['zero']} median={cat_stat['median']} "
        f"p90={cat_stat['p90']} fun={fun_hits} dat={dat_hits}"
    )
    return 0


if __name__ == "__main__":
    sys.exit(main())
