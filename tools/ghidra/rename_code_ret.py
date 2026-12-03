#!/usr/bin/env python3
"""Rename structural Code_ and RetOnly catalog rows from decompiled bodies.

Reads ghidra/symbols.json and ghidra/decompiled/AB/00ABCDEF.c.
Writes ghidra/naming/inbox/low-code-ret.json only. Does not edit symbols.json.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SYMBOLS = ROOT / "ghidra" / "symbols.json"
DECOMP = ROOT / "ghidra" / "decompiled"
OUT = ROOT / "ghidra" / "naming" / "inbox" / "low-code-ret.json"

IDENT = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")
CONST = re.compile(r"0x[0-9a-fA-F]+|\d+")
KEYWORDS = {
    "if", "for", "while", "switch", "sizeof", "return", "do", "else", "case",
    "catch", "defined", "goto", "break", "continue",
}
TYPE_RE = re.compile(
    r"^(?:undefined\d*|unkbyte\d+|u?int\d*|byte|char|short|long|longlong|"
    r"float\d*|double|void|code|bool|dword|word|qword|sbyte|sword|sdword|"
    r"sqword|uchar|schar|wchar_t|string|ushort|ulong|ulonglong|size_t|"
    r"intptr_t|uintptr_t|va_list|FILE|signed|unsigned|const|struct|union|enum)$"
)
ADDR_SYM = re.compile(r"^_?(?:DAT|LAB|SUB|UNK)_[0-9A-Fa-f]+$")
LOCAL = re.compile(
    r"^(?:param_\d+|[A-Za-z]{1,3}Var\d+|unaff_[A-Za-z0-9]+|extraout_[A-Za-z0-9]+|"
    r"in_[A-Za-z0-9]+|local_[A-Za-z0-9]+|auStack_[A-Za-z0-9]+)$"
)
CAST_RE = re.compile(r"^\(\s*[A-Za-z_][A-Za-z0-9_\s\*]*\s*\)\s*")
EXAMPLE = "0x00416ce2"


def decomp_path(addr):
    hexpart = addr.lower().split("x", 1)[-1].zfill(8)
    return DECOMP / hexpart[2:4] / ("%s.c" % hexpart)


def strip_noise(text):
    text = re.sub(r"/\*.*?\*/", " ", text, flags=re.S)
    text = re.sub(r"//.*?$", " ", text, flags=re.M)
    text = re.sub(r'"(?:\\.|[^"\\])*"', '""', text)
    text = re.sub(r"'(?:\\.|[^'\\])*'", "'x'", text)
    return text


def body_of(text):
    cleaned = strip_noise(text)
    start = cleaned.find("{")
    if start < 0:
        return ""
    depth = 0
    for index, char in enumerate(cleaned[start:], start):
        if char == "{":
            depth += 1
        elif char == "}":
            depth -= 1
            if depth == 0:
                return cleaned[start + 1:index]
    return cleaned[start + 1:]


def skip_ws(text, index):
    while index < len(text) and text[index].isspace():
        index += 1
    return index


def keep_callee(name, indirect):
    if name in KEYWORDS or TYPE_RE.match(name):
        return False
    if "FUN_" in name or name.startswith("func_0x") or name.startswith("thunk_FUN_"):
        return False
    # A Code_ or RetOnly callee is another dump label, not a behavior to copy.
    if name.startswith("Code_") or name.startswith("RetOnly"):
        return False
    if ADDR_SYM.match(name):
        return False
    if indirect and LOCAL.match(name):
        return False
    return IDENT.fullmatch(name) is not None


def match_indirect(text, index):
    if text[index] != "(":
        return None
    cursor = skip_ws(text, index + 1)
    if cursor >= len(text) or text[cursor] != "*":
        return None
    cursor = skip_ws(text, cursor + 1)
    match = IDENT.match(text, cursor)
    if match:
        end = skip_ws(text, match.end())
        if end < len(text) and text[end] == ")":
            end = skip_ws(text, end + 1)
            if end < len(text) and text[end] == "(":
                return match.group(0)
        return None
    if cursor >= len(text) or text[cursor] != "(":
        return None
    cursor = skip_ws(text, cursor + 1)
    type_match = IDENT.match(text, cursor)
    if not type_match:
        return None
    cursor = skip_ws(text, type_match.end())
    if cursor >= len(text) or text[cursor] != "*":
        return None
    while cursor < len(text) and text[cursor] == "*":
        cursor += 1
    cursor = skip_ws(text, cursor)
    if cursor >= len(text) or text[cursor] != ")":
        return None
    cursor = skip_ws(text, cursor + 1)
    name_match = IDENT.match(text, cursor)
    if not name_match:
        return None
    cursor = skip_ws(text, name_match.end())
    if cursor >= len(text) or text[cursor] != ")":
        return None
    cursor = skip_ws(text, cursor + 1)
    if cursor < len(text) and text[cursor] == "(":
        return name_match.group(0)
    return None


def callees_of(body):
    found = []
    index = 0
    length = len(body)
    while index < length:
        char = body[index]
        if char.isspace():
            index += 1
            continue
        number = CONST.match(body, index)
        if number and number.start() == index:
            after = skip_ws(body, number.end())
            # A callee that is only a number is not a name.
            index = number.end()
            if after < length and body[after] == "(":
                continue
            continue
        match = IDENT.match(body, index)
        if match and match.start() == index:
            after = skip_ws(body, match.end())
            name = match.group(0)
            if after < length and body[after] == "(" and keep_callee(name, False):
                found.append(name)
            index = match.end()
            continue
        if char == "(":
            indirect = match_indirect(body, index)
            if indirect and keep_callee(indirect, True):
                found.append(indirect)
        index += 1
    return found


def strip_casts(expr):
    text = expr.strip()
    while True:
        match = CAST_RE.match(text)
        if not match:
            return text
        text = text[match.end():].strip()


def constant_token(expr):
    text = strip_casts(expr)
    if re.fullmatch(r"0x[0-9a-fA-F]+|\d+|true|false", text):
        return text
    return None


def returns_of(body):
    return [item.strip() for item in re.findall(r"\breturn\b([^;]*);", body)]


def one_constant(returns):
    if not returns:
        return None
    tokens = []
    for expr in returns:
        if expr == "":
            return None
        token = constant_token(expr)
        if token is None:
            return None
        tokens.append(token)
    if len(set(tokens)) == 1:
        return tokens[0]
    return None


def const_for_name(token):
    return token


def clip_ident(name, limit):
    name = name[:limit].rstrip("_")
    if not name or not re.match(r"[A-Za-z_]", name):
        name = "Fn"
    name = name[:limit]
    if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", name):
        name = "Fn"
    return name


def sentence(text):
    text = " ".join(text.split())
    if text and text[-1] not in ".!?":
        text += "."
    return text


def clause(text):
    return " ".join(text.split())


def unnamed_call(body):
    if re.search(r"\b(?:FUN_[0-9A-Fa-f]+|thunk_FUN_[0-9A-Fa-f]+|func_0x[0-9A-Fa-f]+)\s*\(", body):
        return True
    # Indirect call, not a cast such as (undefined4 *)(expr).
    if re.search(r"\(\s*\*.*\)\s*\(", body, flags=re.S):
        return True
    if re.search(r"\(\s*\(\s*code\s*\*.*\)\s*\(", body, flags=re.S):
        return True
    return False


def describe(kind, detail, callees, ret_const, has_value, has_other_call, has_store):
    if kind == "sle":
        number, ret = detail
        if ret is None:
            summary = "Calls SetLastError with %s and returns void." % number
            evidence = "SetLastError %s returns void" % number
        else:
            summary = "Calls SetLastError with %s and returns %s." % (number, ret)
            evidence = "SetLastError %s returns %s" % (number, ret)
        return sentence(summary), clause(evidence)
    if kind == "bare":
        return "Returns immediately.", "bare return"
    if kind == "const":
        return "Returns %s." % detail, "returns %s" % detail
    if callees:
        shown = ", ".join(callees[:4])
        if len(callees) > 4:
            shown += " and %d more" % (len(callees) - 4)
        if ret_const is not None:
            summary = "Calls %s and returns %s." % (shown, ret_const)
        elif has_value:
            summary = "Calls %s and returns the result." % shown
        else:
            summary = "Calls %s and returns." % shown
        evidence = "calls " + ", ".join(callees[:6])
        if len(callees) > 6:
            evidence += " and more"
        return sentence(summary), clause(evidence)
    if ret_const is not None:
        return (
            "Returns %s with no named callee." % ret_const,
            "no named callee returns %s" % ret_const,
        )
    if has_other_call:
        return "Calls an unnamed target and returns.", "unnamed callee"
    if has_store:
        return "Stores values and returns without a named callee.", "no named callee"
    return "Returns without a named callee.", "no named callee"


def classify(body):
    compact = " ".join(body.split())
    sle = re.fullmatch(
        r"SetLastError\s*\(\s*([^)]*?)\s*\)\s*;\s*return\b([^;]*)\s*;",
        compact,
    )
    if sle:
        number = constant_token(sle.group(1))
        ret_text = sle.group(2).strip()
        if number is not None and ret_text == "":
            return "sle", (number, None), [], None
        if number is not None:
            ret_const = constant_token(ret_text)
            if ret_const is not None:
                return "sle", (number, ret_const), [], None
    only = re.fullmatch(r"return\b([^;]*)\s*;", compact)
    if only:
        ret_text = only.group(1).strip()
        if ret_text == "":
            return "bare", None, [], None
        token = constant_token(ret_text)
        if token is not None:
            return "const", token, [], None
    calls = callees_of(body)
    returns = returns_of(body)
    ret_const = one_constant(returns)
    has_value = any(item != "" for item in returns)
    has_other_call = unnamed_call(body)
    has_store = "=" in body
    return "other", None, calls, (ret_const, has_value, has_other_call, has_store)


def raw_name(kind, detail, calls, extra):
    if kind == "sle":
        number, ret = detail
        if ret is None:
            return "SetLastError_%s_RetVoid" % const_for_name(number)
        return "SetLastError_%s_Ret%s" % (const_for_name(number), const_for_name(ret))
    if kind == "bare":
        return "Return"
    if kind == "const":
        return "Return_%s" % const_for_name(detail)
    ret_const = extra[0] if extra else None
    parts = [name for name in calls if IDENT.fullmatch(name)]
    base = "_".join(parts)
    if ret_const is not None:
        base += "_Ret%s" % const_for_name(ret_const)
    if not base:
        base = "NoCallee"
    return base


def allocate(wanted, used):
    if wanted not in used:
        used.add(wanted)
        return wanted
    number = 2
    while True:
        suffix = "_%d" % number
        candidate = clip_ident(wanted, 80 - len(suffix)) + suffix
        if candidate not in used:
            used.add(candidate)
            return candidate
        number += 1


def main():
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    selected = []
    for row in symbols["functions"]:
        name = row.get("name") or ""
        if row.get("confidence") != "structural":
            continue
        if name.startswith("Code_") or name.startswith("RetOnly"):
            selected.append(row)
    selected.sort(key=lambda row: int(row["addr"], 16))
    code_count = sum(1 for row in selected if row["name"].startswith("Code_"))
    ret_count = sum(1 for row in selected if row["name"].startswith("RetOnly"))
    renames = []
    skipped = 0
    used = set()
    for row in selected:
        path = decomp_path(row["addr"])
        if not path.is_file():
            skipped += 1
            continue
        body = body_of(path.read_text(encoding="utf-8", errors="replace"))
        kind, detail, calls, extra = classify(body)
        if kind == "other":
            ret_const, has_value, has_other_call, has_store = extra
        else:
            ret_const, has_value, has_other_call, has_store = None, False, False, False
        summary, evidence = describe(
            kind, detail, calls, ret_const, has_value, has_other_call, has_store
        )
        name = clip_ident(raw_name(kind, detail, calls, extra), 80)
        name = allocate(name, used)
        renames.append({
            "addr": row["addr"],
            "old": row["name"],
            "name": name,
            "summary": summary,
            "evidence_detail": evidence,
        })
    example = next(item for item in renames if item["addr"] == EXAMPLE)
    if "SetLastError" not in example["name"] or "0x78" not in example["name"]:
        raise SystemExit("example %s named %s" % (EXAMPLE, example["name"]))
    for item in renames:
        if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", item["name"]):
            raise SystemExit("bad name %s for %s" % (item["name"], item["addr"]))
        if len(item["name"]) > 80 or "FUN_" in item["name"] or " " in item["name"]:
            raise SystemExit("rejected name %s" % item["name"])
    if len({item["name"] for item in renames}) != len(renames):
        raise SystemExit("duplicate names")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(json.dumps({"renames": renames}, indent=2) + "\n", encoding="utf-8")
    print("Code_ selected: %d" % code_count)
    print("RetOnly selected: %d" % ret_count)
    print("renames written: %d" % len(renames))
    print("skipped: %d" % skipped)


if __name__ == "__main__":
    main()
