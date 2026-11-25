#!/usr/bin/env python3
"""Replace stale FUN_ and thunk_FUN_ tokens in symbols.json summaries.

The address map is the catalog itself. FUN_00408400 and thunk_FUN_00408400
both name the row at 0x00408400. Only the summary string is edited. A token
whose address is not in the catalog is left as written.
"""

import json
import os
import re
import sys
import tempfile
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
REPORT = ROOT / "ghidra" / "verify" / "summary-refresh.txt"
BACKUP = Path("/tmp/symbols.json.prerefresh")

# thunk_FUN_ is the first alternative so that prefix is consumed before FUN_.
TOKEN = re.compile(
    r"(?i)\bthunk_FUN_([0-9a-fA-F]{8})\b|\bFUN_([0-9a-fA-F]{8})\b"
)
FUN_TEXT = re.compile(r"(?i)FUN_")
# Identifier only. A trailing comma is not part of the symbol.
FUN_WORD = re.compile(r"(?i)\b(?:PTR_FUN_|thunk_FUN_|FUN_)[0-9A-Fa-f]+\b")


def atomic_write(path, text):
    """Write text then rename it over path. Readers never see a partial file."""
    mode = path.stat().st_mode if path.exists() else 0o644
    fd, tmp_name = tempfile.mkstemp(
        prefix=path.name + ".", suffix=".tmp", dir=str(path.parent)
    )
    try:
        with os.fdopen(fd, "w", encoding="utf-8", newline="\n") as handle:
            handle.write(text)
            handle.flush()
            os.fsync(handle.fileno())
            os.fchmod(handle.fileno(), mode & 0o777)
        os.replace(tmp_name, path)
    except Exception:
        if os.path.exists(tmp_name):
            os.unlink(tmp_name)
        raise


def row_sig(row):
    return (
        tuple(row.keys()),
        row.get("addr"),
        row.get("name"),
        row.get("module"),
        row.get("confidence"),
        row.get("page"),
        row.get("size"),
        row.get("evidence"),
    )


def fail(message):
    """Put the catalog back if this process already replaced it."""
    print(message, file=sys.stderr)
    if SYMBOLS.exists() and BACKUP.exists() and SYMBOLS.read_bytes() != BACKUP.read_bytes():
        atomic_write(SYMBOLS, BACKUP.read_text(encoding="utf-8"))
        print("restored symbols.json from /tmp/symbols.json.prerefresh", file=sys.stderr)
    sys.exit(1)


def main():
    original = SYMBOLS.read_bytes()
    BACKUP.write_bytes(original)
    payload = json.loads(original.decode("utf-8"))
    rows = payload["functions"]
    if not isinstance(rows, list):
        fail("error: functions is not a list")

    original_count = len(rows)
    original_names = Counter(row.get("name") for row in rows)
    original_sigs = [row_sig(row) for row in rows]
    other_keys = [key for key in payload.keys() if key != "functions"]
    other_blob = json.dumps(
        {key: payload[key] for key in other_keys},
        indent=2,
        ensure_ascii=True,
    )

    by_addr = {}
    for row in rows:
        addr = int(row["addr"], 16)
        if addr in by_addr:
            fail(f"error: duplicate address {row['addr']}")
        by_addr[addr] = row["name"]

    replacements = 0
    unresolved = Counter()

    def swap(match):
        nonlocal replacements
        hex_digits = match.group(1) or match.group(2)
        # Eight hex digits are the address: FUN_00408400 -> 0x00408400.
        name = by_addr.get(int(hex_digits, 16))
        token = match.group(0)
        if name is None:
            unresolved[token] += 1
            return token
        if name != token:
            replacements += 1
        return name

    for row in rows:
        summary = row.get("summary")
        if not isinstance(summary, str) or FUN_TEXT.search(summary) is None:
            continue
        row["summary"] = TOKEN.sub(swap, summary)

    names_now = Counter(row.get("name") for row in rows)
    if len(rows) != original_count or names_now != original_names:
        fail(
            "error: name multiset or row count changed "
            f"(rows {original_count} -> {len(rows)})"
        )
    if [row_sig(row) for row in rows] != original_sigs:
        fail("error: a field other than summary changed")
    if [key for key in payload.keys() if key != "functions"] != other_keys:
        fail("error: top-level keys changed")
    if json.dumps(
        {key: payload[key] for key in other_keys},
        indent=2,
        ensure_ascii=True,
    ) != other_blob:
        fail("error: non-function payload changed")

    text = json.dumps(payload, indent=2) + "\n"
    atomic_write(SYMBOLS, text)

    written = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    written_rows = written["functions"]
    if (
        len(written_rows) != original_count
        or Counter(row.get("name") for row in written_rows) != original_names
        or [row_sig(row) for row in written_rows] != original_sigs
        or [row.get("summary") for row in written_rows] != [row.get("summary") for row in rows]
        or list(written.keys()) != list(payload.keys())
    ):
        fail("error: written catalog failed name, row, or field check")

    still_rows = 0
    still_token_rows = 0
    still_words = Counter()
    for row in written_rows:
        summary = row.get("summary")
        if not isinstance(summary, str) or FUN_TEXT.search(summary) is None:
            continue
        still_rows += 1
        if TOKEN.search(summary) is not None:
            still_token_rows += 1
        for word in FUN_WORD.findall(summary):
            still_words[word] += 1

    multiset_ok = Counter(row.get("name") for row in written_rows) == original_names
    lines = [
        f"rows {len(written_rows)}",
        f"replacements {replacements}",
        f"summaries_still_containing_FUN_ {still_rows}",
        f"summaries_still_matching_FUN_token {still_token_rows}",
        f"unresolved_tokens {sum(unresolved.values())}",
    ]
    if unresolved:
        lines.append("unresolved_examples")
        for token, count in unresolved.most_common(8):
            lines.append(f"  {token} {count}")
    else:
        lines.append("unresolved_examples none")
    lines.append(f"name_multiset_unchanged {str(multiset_ok).lower()}")
    if still_words:
        lines.append("still_FUN_examples")
        for word, count in still_words.most_common(8):
            lines.append(f"  {word} {count}")
    else:
        lines.append("still_FUN_examples none")
    report = "\n".join(lines) + "\n"
    REPORT.write_text(report, encoding="utf-8")
    print(report, end="")


if __name__ == "__main__":
    main()
