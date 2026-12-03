#!/usr/bin/env python3
"""Propose renames for structural Store, Copy, Load, Sq, Mul, and Div rows.

Reads ghidra/symbols.json and ghidra/decompiled/AB/00ABCDEF.c. Writes only
ghidra/naming/inbox/low-store.json. A body that only stores globals, or a
name that already states that store, is left out. A rename is emitted only
when the listing calls an identifier, or contains a string literal, that is
not already in the current name. DAT_, FUN_, and PTR_ identifiers are ignored.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
DECOMPILED = ROOT / "ghidra" / "decompiled"
OUT = ROOT / "ghidra" / "naming" / "inbox" / "low-store.json"

OPS = (
    ("Copy_", "Copy"),
    ("Load_", "Load"),
    ("Sq_", "Sq"),
    ("Mul_", "Mul"),
    ("Div_", "Div"),
    ("Store", "Store"),
)
KEYWORDS = {
    "if",
    "while",
    "for",
    "switch",
    "return",
    "sizeof",
    "catch",
    "do",
    "else",
}
# Weaker than a domain callee in the same body. Still used when nothing else qualifies.
WEAK = {
    "SErr_SetCachedError",
    "SMem3_AllocThenZeroIfFlag8",
    "TheTruncateItCalls",
    "EnterCriticalSection",
    "LeaveCriticalSection",
    "SStr_Len",
    "SStr_CopyCapped",
}
CALL_RE = re.compile(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*\(")
STRING_RE = re.compile(r'"((?:\\.|[^"\\])*)"')
COMMENT_RE = re.compile(r"/\*.*?\*/|//[^\n]*", re.S)
PSEUDO_RE = re.compile(
    r"^(?:NAN|SQRT|ROUND|ABS|in|out|halt_baddata|"
    r"CONCAT\d+|CARRY\d+|SCARRY\d+|SBORROW\d+|SUB\d+|ZEXT\d+|SEXT\d+|"
    r"fcos|fsin|fpatan|fprem|fsqrt|f2xm1|fyl2x|fscale|fptan|frndint|fyl2xp1)$"
)
SHADER_RE = re.compile(
    r"(ps_[0-9]|vs_[0-9]|ps\.[0-9]|vs\.[0-9]|texld|\bdcl\b|\bdp3\b)",
    re.I,
)
IDENT_RE = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")
NAME_RE = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")


def operation(name):
    for prefix, word in OPS:
        if name.startswith(prefix):
            return word
    return None


def listing_path(addr):
    raw = addr.lower().removeprefix("0x").zfill(8)[-8:]
    return DECOMPILED / raw[2:4] / f"{raw}.c"


def fold(text):
    return re.sub(r"[^a-z0-9]", "", text.lower())


def already_in_name(ident, old):
    old_l = old.lower()
    cur = ident.lower()
    if cur in old_l:
        return True
    core = cur
    while core.startswith("thunk_"):
        core = core[len("thunk_") :]
    if core and core in old_l:
        return True
    folded = fold(core)
    if len(folded) >= 8 and folded in fold(old):
        return True
    return False


def blocked_ident(ident):
    return ident in KEYWORDS or ident.startswith(("DAT_", "FUN_", "PTR_", "_DAT_")) or bool(
        PSEUDO_RE.match(ident)
    )


def bad_string(text):
    if not text or len(text) > 120:
        return True
    if SHADER_RE.search(text):
        return True
    hex_chars = sum(ch in "0123456789abcdefABCDEF" for ch in text)
    compact = re.sub(r"\s+", "", text)
    if len(compact) >= 16 and hex_chars / len(text) >= 0.85:
        return True
    if re.fullmatch(r"[0-9a-fA-F]{8,}", compact):
        return True
    return False


def string_stem(text):
    if bad_string(text):
        return None
    tokens = re.findall(r"[A-Za-z][A-Za-z0-9]*", text)
    if not tokens:
        return None
    stem = "_".join(tokens[:3])
    if len(stem) > 60:
        stem = stem[:60].rstrip("_")
    if not stem or not IDENT_RE.fullmatch(stem):
        return None
    return stem


def body_of(text):
    stripped = COMMENT_RE.sub(" ", text)
    start = stripped.find("{")
    if start < 0:
        return stripped
    return stripped[start:]


def qualify(text, old):
    body = body_of(text)
    calls = []
    for match in CALL_RE.finditer(body):
        ident = match.group(1)
        if blocked_ident(ident) or already_in_name(ident, old):
            continue
        calls.append(ident)
    strings = []
    for raw in STRING_RE.findall(body):
        stem = string_stem(raw)
        if stem is None or already_in_name(stem, old):
            continue
        strings.append((stem, raw))
    if not calls and not strings:
        return None
    chosen = next((ident for ident in calls if ident not in WEAK), None)
    if chosen is None and calls:
        chosen = calls[0]
    if chosen is not None:
        return chosen, "Calls %s and returns." % chosen, chosen
    stem, raw = strings[0]
    return stem, "References %s and returns." % stem, raw


def build_name(op, token):
    prefix = op + "_"
    token = token[: 80 - len(prefix)].rstrip("_")
    name = prefix + token
    if not NAME_RE.fullmatch(name):
        name = re.sub(r"[^A-Za-z0-9_]", "_", name)
        name = re.sub(r"_+", "_", name).strip("_")
        if not name or name[0].isdigit():
            name = "N" + name
        name = name[:80].rstrip("_")
    return name


def unique_name(base, used):
    if base not in used:
        used.add(base)
        return base
    number = 2
    while True:
        suffix = "_" + str(number)
        candidate = base[: 80 - len(suffix)].rstrip("_") + suffix
        if candidate not in used and NAME_RE.fullmatch(candidate):
            used.add(candidate)
            return candidate
        number += 1


def main():
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    selected = []
    for row in symbols["functions"]:
        if row.get("confidence") != "structural":
            continue
        op = operation(row.get("name", ""))
        if op is None:
            continue
        selected.append(row)
    selected.sort(key=lambda row: int(row["addr"], 16))

    pending = []
    omitted = 0
    for row in selected:
        path = listing_path(row["addr"])
        if not path.is_file():
            omitted += 1
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        found = qualify(text, row["name"])
        if found is None:
            omitted += 1
            continue
        token, summary, detail = found
        base = build_name(operation(row["name"]), token)
        if base == row["name"] or not NAME_RE.fullmatch(base) or len(base) > 80:
            omitted += 1
            continue
        if SHADER_RE.search(detail) or bad_string(detail) and detail != token:
            omitted += 1
            continue
        pending.append((row["addr"], row["name"], base, summary, detail))

    used = set()
    renames = []
    for addr, old, base, summary, detail in pending:
        name = unique_name(base, used)
        renames.append(
            {
                "addr": addr,
                "old": old,
                "name": name,
                "summary": summary,
                "evidence_detail": detail,
            }
        )

    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(
        json.dumps({"renames": renames}, indent=2) + "\n",
        encoding="utf-8",
    )
    print("selected", len(selected))
    print("emitted", len(renames))
    print("omitted", omitted)


if __name__ == "__main__":
    main()
