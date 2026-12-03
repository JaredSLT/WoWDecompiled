#!/usr/bin/env python3
"""Rename structural init and DAT helpers when a listing or callee adds a fact.

Selects catalog rows whose confidence is structural and whose name starts with
DAT_, InitThenAtexit, RegisterAtexit, StaticInit, or Zero_. Reads each
decompiled listing and the functions.jsonl callee list. Writes only
ghidra/naming/inbox/low-init.json. Does not edit symbols.json.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
DECOMP = ROOT / "ghidra" / "decompiled"
OUT = ROOT / "ghidra" / "naming" / "inbox" / "low-init.json"

PREFIXES = (
    ("InitThenAtexit", "InitThenAtexit"),
    ("RegisterAtexit", "RegisterAtexit"),
    ("StaticInit", "StaticInit"),
    ("Zero_", "Zero"),
    ("DAT_", "DatRef"),
)
# Not a specific fact. FUN_ is a default name, not a behavior.
SKIP_PREFIX = (
    "DAT_",
    "Code_",
    "RetOnly",
    "Store",
    "Copy_",
    "Load_",
    "thunk_FUN",
    "FUN_",
    "Ordinal_",
    "sub_",
)
# Operation words and the generic MSVC atexit registrar. Already stated by the
# operation prefix, so they are not a new fact.
BOILER = {
    "initthenatexit",
    "registeratexit",
    "staticinit",
    "datref",
    "atexit",
    "atexitmap",
    "onexit",
    "onexitresult",
    "atexitmaponexitresult",
    "crt",
    "exitreg",
    "thunk",
    "after",
    "map",
    "result",
    "the",
    "and",
    "from",
    "with",
    "then",
    "via",
    "call",
    "fun",
    "ptr",
    "import",
    "alt",
    "register",
    "lf2",
    "through",
    "times",
    "once",
    "self",
    "head",
    "dat",
}
WEAK = {"bit", "bits", "tmp", "temp", "arg", "args", "param", "count"}
HEX = re.compile(r"^[0-9a-fA-F]{3,}$|^\d+$")
REGISTRAR = re.compile(r"^(?:thunk_)?(?:Crt_)?AtexitMapOnexitResult(?:_\d+)?$")
CALL = re.compile(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*\(")
STRING = re.compile(r'"((?:\\.|[^"\\])*)"')
SLABEL = re.compile(r"\bs_([A-Za-z0-9_]+?)_[0-9A-Fa-f]{6,8}\b")
NAME_RE = re.compile(r"[A-Za-z_][A-Za-z0-9_]*$")
KEYWORDS = {
    "if", "for", "while", "switch", "return", "sizeof", "do", "void", "int",
    "char", "float", "double", "short", "long", "unsigned", "signed", "struct",
    "const", "static", "undefined", "bool", "uint",
}
SHADER = ("void main", "gl_", "sampler", "texture2d", "#version", "uniform ", "attribute ")
TYPE_PREFIX = ("pau", "lpau", "lp", "au", "av")


def operation(name):
    for prefix, word in PREFIXES:
        if name.startswith(prefix):
            return word
    return None


def specific_tokens(name):
    if REGISTRAR.match(name):
        return []
    out = []
    for raw in re.split(r"[^A-Za-z0-9]+", name):
        if not raw:
            continue
        tok = raw
        low = tok.lower()
        if low in BOILER or low in WEAK:
            continue
        if "atexitmaponexit" in low or low.startswith("thunk"):
            continue
        if HEX.match(tok):
            continue
        if low.startswith("dat") and HEX.match(tok[3:]):
            continue
        if low.startswith("after") and len(tok) > 5:
            tok = tok[5:]
            low = tok.lower()
            if not tok or low in BOILER or low in WEAK:
                continue
        if low.endswith("after") and len(tok) > 5:
            tok = tok[:-5]
            low = tok.lower()
            if not tok or low in BOILER or low in WEAK:
                continue
        if len(tok) < 3 or not any(ch.isalpha() for ch in tok):
            continue
        out.append(tok)
    return out


def represented(token, old_lower):
    low = token.lower()
    if low in old_lower:
        return True
    for prefix in TYPE_PREFIX:
        rest = low[len(prefix):]
        if low.startswith(prefix) and len(rest) >= 4 and rest in old_lower:
            return True
    return False


def fresh_tokens(old, callee):
    old_lower = old.lower()
    return [tok for tok in specific_tokens(callee) if not represented(tok, old_lower)]


def listing_path(addr):
    raw = addr.lower().replace("0x", "")
    return DECOMP / raw[2:4] / (raw + ".c")


def usable_string(text):
    if not text or len(text) > 60 or "\n" in text or "\x00" in text:
        return False
    low = text.lower()
    if any(mark in low for mark in SHADER):
        return False
    if re.fullmatch(r"[0-9A-Fa-f\s,]{16,}", text):
        return False
    letters = sum(ch.isalpha() for ch in text)
    return letters >= 3


def string_stem(text):
    words = re.findall(r"[A-Za-z][A-Za-z0-9]*", text)
    stem = "_".join(words)
    if len(stem) < 3:
        return None
    return stem


def decode_c(text):
    try:
        return bytes(text, "utf-8").decode("unicode_escape")
    except UnicodeDecodeError:
        return text


def callee_names(row, catalog, by_name, listing):
    names = []
    seen = set()
    index_row = row.get("_index") or {}
    for addr in index_row.get("callees") or []:
        name = catalog.get(str(addr).lower())
        if name and name not in seen:
            seen.add(name)
            names.append(name)
    if listing:
        for match in CALL.finditer(listing):
            name = match.group(1)
            if name in KEYWORDS or name == row["name"] or name in seen:
                continue
            if name not in by_name:
                continue
            seen.add(name)
            names.append(name)
    return names


def string_facts(old, listing):
    if not listing:
        return []
    found = []
    seen = set()
    old_lower = old.lower()
    for match in STRING.finditer(listing):
        text = decode_c(match.group(1))
        if not usable_string(text) or text in seen:
            continue
        stem = string_stem(text)
        if not stem or stem.lower() in old_lower:
            continue
        if all(word.lower() in old_lower for word in stem.split("_")):
            continue
        seen.add(text)
        found.append((stem, text))
    for match in SLABEL.finditer(listing):
        stem = string_stem(match.group(1).replace("_", " "))
        label = match.group(0)
        if not stem or stem.lower() in old_lower or label in seen:
            continue
        if all(word.lower() in old_lower for word in stem.split("_")):
            continue
        seen.add(label)
        found.append((stem, label))
    return found


def fit_name(op, stem, used):
    stem = re.sub(r"[^A-Za-z0-9_]+", "_", stem)
    stem = re.sub(r"_+", "_", stem).strip("_")
    if stem.startswith("thunk_"):
        stem = stem[6:]
    # The callee already carries the operation word. Keep one prefix.
    if stem.startswith(op + "_"):
        stem = stem[len(op) + 1 :]
    if not stem:
        return None
    if stem[0].isdigit():
        stem = "N" + stem
    base = op + "_" + stem
    if len(base) > 80:
        base = base[:80].rstrip("_")
    if not NAME_RE.fullmatch(base):
        return None
    candidate = base
    number = 2
    while candidate.lower() in used:
        suffix = "_" + str(number)
        candidate = base[: 80 - len(suffix)].rstrip("_") + suffix
        number += 1
        if number > 10000:
            return None
    if not NAME_RE.fullmatch(candidate):
        return None
    used.add(candidate.lower())
    return candidate


def best_fact(old, names, strings):
    best = None
    for name in names:
        if name.startswith(SKIP_PREFIX) or REGISTRAR.match(name):
            continue
        fresh = fresh_tokens(old, name)
        if not fresh:
            continue
        score = sum(len(tok) for tok in fresh)
        if best is None or score > best[0]:
            best = (score, "callee", name, name)
    if best:
        return best
    for stem, exact in strings:
        score = len(stem)
        if best is None or score > best[0]:
            best = (score, "string", stem, exact)
    return best


def main():
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    catalog = {}
    used = set()
    for row in symbols["functions"]:
        catalog[row["addr"].lower()] = row["name"]
        used.add(row["name"].lower())
    index = {}
    for line in INDEX.read_text(encoding="utf-8").splitlines():
        if line.strip():
            row = json.loads(line)
            index[row["addr"].lower()] = row
    by_name = {}
    for addr, name in catalog.items():
        by_name.setdefault(name, addr)

    selected = []
    for row in symbols["functions"]:
        if row.get("confidence") != "structural":
            continue
        if operation(row["name"]) is None:
            continue
        selected.append(row)

    renames = []
    for row in selected:
        old = row["name"]
        op = operation(old)
        addr = row["addr"]
        path = listing_path(addr)
        listing = ""
        if path.is_file():
            listing = path.read_text(encoding="utf-8", errors="replace")
        packed = dict(row)
        packed["_index"] = index.get(addr.lower(), {})
        names = callee_names(packed, catalog, by_name, listing)
        strings = string_facts(old, listing)
        fact = best_fact(old, names, strings)
        if not fact:
            continue
        kind, stem, detail = fact[1], fact[2], fact[3]
        # The natural name is already this row. Suffixing it would not add the fact.
        natural = op + "_" + re.sub(r"[^A-Za-z0-9_]+", "_", stem).strip("_")
        if natural.lower() == old.lower():
            continue
        # Reserve the old name so another row cannot take it.
        name = fit_name(op, stem, used)
        if not name or name.lower() == old.lower():
            continue
        if kind == "callee":
            summary = "Calls " + detail + " and returns."
            evidence = detail
        else:
            summary = "References the string " + detail + "."
            evidence = detail
        if len(summary) > 400:
            summary = summary[:399].rstrip() + "."
        renames.append(
            {
                "addr": addr,
                "old": old,
                "name": name,
                "summary": summary,
                "evidence_detail": evidence,
            }
        )

    renames.sort(key=lambda item: item["addr"])
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(json.dumps({"renames": renames}, indent=2) + "\n", encoding="utf-8")
    print("selected", len(selected))
    print("emitted", len(renames))
    print("omitted", len(selected) - len(renames))


if __name__ == "__main__":
    main()
