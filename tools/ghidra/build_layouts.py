#!/usr/bin/env python3
"""Write layout rows from displacements in RTTI-tagged functions.

A row exists only for a class-map descriptor that has at least one
function reference. An offset is a constant displacement the listing
loads or stores on the parameter whose buffer the tag allocates or
frees (param + N, *(type *)(param + N), or the decompiler's param[N]
spelling of that). A size is a constant allocator argument, or the
constant stride in a multiply or shift passed as that argument. Two
listings that name different operations or different sizes for one
offset omit that offset. This is not a vtable recovery.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CLASS_MAP = ROOT / "ghidra" / "index" / "class-map.jsonl"
DECOMPILED = ROOT / "ghidra" / "decompiled"
OUT_JSONL = ROOT / "ghidra" / "index" / "layouts.jsonl"
OUT_MD = ROOT / "wiki" / "vanilla-1.12.1" / "catalog" / "layouts.md"

# FreeStorage pushes the C3Vector name and loads the pointer at +8.
TEST_DESC = 0x0082F228
TEST_FUNC = 0x00408400
TEST_OFFSET = 0x8
# Container header dwords sit beside the buffer pointer (count, capacity, chunk).
# Farther displacements belong to a larger object that only holds the buffer.
HEADER_SPAN = 8

SKIP_CALLS = {
    "if", "while", "for", "switch", "return", "sizeof", "catch", "do",
}
POINTEE_SIZE = {
    "char": 1, "uchar": 1, "byte": 1, "undefined1": 1, "bool": 1,
    "short": 2, "ushort": 2, "undefined2": 2, "word": 2, "wchar_t": 2,
    "int": 4, "uint": 4, "undefined4": 4, "float": 4, "dword": 4,
    "long": 4, "ulong": 4, "dword": 4,
}
INT_CAST = r"(?:int|uint|undefined4|long|ulong|dword|byte|char|undefined1)"
DEREF_RE = re.compile(
    r"\*\s*\((?:[^()]|\([^()]*\))*\)\s*\(\s*"
    r"(?:\(\s*" + INT_CAST + r"\s*\)\s*)?"
    r"(param_\d+)\s*\+\s*(0x[0-9a-fA-F]+|\d+)\s*\)"
)
INDEX_RE = re.compile(
    r"\b(param_\d+)\s*\[\s*(0x[0-9a-fA-F]+|\d+)\s*\]"
)
STAR_RE = re.compile(r"(?<![\w*])\*(param_\d+)\b")
PLUS_RE = re.compile(
    r"(?:\(\s*" + INT_CAST + r"\s*\)\s*)?"
    r"\b(param_\d+)\s*\+\s*(0x[0-9a-fA-F]+|\d+)\b"
)
ASSIGN_RE = re.compile(r"(?<![=!<>])\b([A-Za-z_]\w*)\s*=(?!=)")
CALL_RE = re.compile(r"\b([A-Za-z_]\w*)\s*\(")


def load_jsonl(path):
    rows = []
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def hex_addr(value):
    return "0x%08x" % value


def hex_off(value):
    return "0x%x" % value


def listing_path(addr):
    raw = "%08x" % addr
    return DECOMPILED / raw[2:4] / ("%s.c" % raw)


def normalize(text):
    text = re.sub(r"/\*.*?\*/", " ", text, flags=re.S)
    text = re.sub(r"//[^\n]*", " ", text)
    text = re.sub(r'"(?:\\.|[^"\\])*"', '""', text)
    return re.sub(r"\s+", " ", text)


def split_args(text):
    args = []
    buf = []
    depth = 0
    for char in text:
        if char == "(":
            depth += 1
        elif char == ")":
            depth -= 1
        if char == "," and depth == 0:
            args.append("".join(buf).strip())
            buf = []
        else:
            buf.append(char)
    tail = "".join(buf).strip()
    if tail:
        args.append(tail)
    return args


def unwrap(expr):
    expr = expr.strip()
    while expr.startswith("(") and expr.endswith(")"):
        depth = 0
        wraps = True
        for index, char in enumerate(expr):
            if char == "(":
                depth += 1
            elif char == ")":
                depth -= 1
                if depth == 0 and index != len(expr) - 1:
                    wraps = False
                    break
        if not wraps or depth != 0:
            break
        expr = expr[1:-1].strip()
    return expr


def strip_casts(expr):
    expr = unwrap(expr)
    while True:
        match = re.match(r"^\((?:[^()]|\([^()]*\))*\)\s*", expr)
        if not match:
            break
        inner = match.group(0).strip()[1:-1].strip()
        if not re.fullmatch(r"[\w:\s*&]+", inner):
            break
        expr = unwrap(expr[match.end():].strip())
    return expr


def read_expr(body, start):
    depth = 0
    index = start
    while index < len(body):
        char = body[index]
        if char == "(":
            depth += 1
        elif char == ")":
            if depth == 0:
                break
            depth -= 1
        elif char in ",;" and depth == 0:
            break
        index += 1
    return body[start:index].strip()


def parse_params(head):
    match = re.search(r"\((.*)\)\s*$", head)
    params = {}
    if not match:
        return params
    for piece in split_args(match.group(1)):
        found = re.search(r"(param_\d+)\s*$", piece.strip())
        if not found:
            continue
        name = found.group(1)
        stars = piece.count("*")
        base = re.sub(r"\*+", " ", piece[:found.start(1)])
        base = base.split()[-1].lower() if base.split() else ""
        if stars <= 0:
            scale = None
        elif stars >= 2:
            scale = 4
        else:
            scale = POINTEE_SIZE.get(base)
        params[name] = {"scale": scale, "stars": stars}
    return params


def const_int(text):
    return int(text, 0)


def ok_size(value):
    return 0 < value < 0x100000


def byte_offset(param, const, params, kind, force_byte):
    info = params.get(param)
    if info is None:
        return None
    scale = info["scale"]
    if kind == "star":
        if scale is None:
            return None
        return 0
    if kind == "index":
        if scale is None:
            return None
        return const * scale
    if force_byte or scale is None:
        return const
    return const * scale


def forced_byte(body, start, param):
    prefix = body[max(0, start - 24):start]
    return re.search(r"\(\s*" + INT_CAST + r"\s*\)\s*$", prefix) is not None


def offset_of_expr(expr, params):
    expr = strip_casts(unwrap(expr))
    expr = re.sub(r"\s+", " ", expr).strip()
    match = re.fullmatch(
        r"\*\s*\((?:[^()]|\([^()]*\))*\)\s*\(\s*"
        r"(?:\(\s*" + INT_CAST + r"\s*\)\s*)?"
        r"(param_\d+)\s*\+\s*(0x[0-9a-fA-F]+|\d+)\s*\)",
        expr,
    )
    if match:
        force = bool(re.search(r"\(\s*" + INT_CAST + r"\s*\)\s*" + match.group(1), expr))
        return match.group(1), byte_offset(
            match.group(1), const_int(match.group(2)), params, "deref", force
        )
    match = re.fullmatch(r"(param_\d+)\s*\[\s*(0x[0-9a-fA-F]+|\d+)\s*\]", expr)
    if match:
        return match.group(1), byte_offset(
            match.group(1), const_int(match.group(2)), params, "index", False
        )
    match = re.fullmatch(r"\*\s*(param_\d+)", expr)
    if match:
        return match.group(1), byte_offset(match.group(1), 0, params, "star", False)
    match = re.fullmatch(
        r"(?:\(\s*" + INT_CAST + r"\s*\)\s*)?(param_\d+)\s*\+\s*(0x[0-9a-fA-F]+|\d+)",
        expr,
    )
    if match:
        force = expr.strip().startswith("(")
        return match.group(1), byte_offset(
            match.group(1), const_int(match.group(2)), params, "plus", force
        )
    return None, None


def parse_size(expr):
    spaced = re.sub(r"\s+", "", strip_casts(unwrap(expr.strip())))
    spaced = re.sub(r"(?<=[0-9a-fA-F])[uUlL]+", "", spaced)

    match = re.fullmatch(r"(0x[0-9a-fA-F]+|\d+)", spaced)
    if match:
        value = const_int(match.group(1))
        if ok_size(value):
            return value, None
        return None, None
    match = re.fullmatch(r"(0x[0-9a-fA-F]+|\d+)\*(0x[0-9a-fA-F]+|\d+)", spaced)
    if match:
        value = const_int(match.group(1)) * const_int(match.group(2))
        if ok_size(value):
            return value, None
        return None, None
    match = re.fullmatch(r"(.+)\*(0x[0-9a-fA-F]+|\d+)", spaced)
    if match and not re.fullmatch(r"(0x[0-9a-fA-F]+|\d+)", match.group(1)):
        value = const_int(match.group(2))
        if ok_size(value):
            return value, match.group(1)
        return None, None
    match = re.fullmatch(r"(0x[0-9a-fA-F]+|\d+)\*(.+)", spaced)
    if match and not re.fullmatch(r"(0x[0-9a-fA-F]+|\d+)", match.group(2)):
        value = const_int(match.group(1))
        if ok_size(value):
            return value, match.group(2)
        return None, None
    match = re.fullmatch(r"(.+)<<(\d+)", spaced)
    if match and not re.fullmatch(r"(0x[0-9a-fA-F]+|\d+)", match.group(1)):
        shift = int(match.group(2), 10)
        if 0 < shift <= 16:
            value = 1 << shift
            if ok_size(value):
                return value, match.group(1)
    return None, None


def alloc_kind(name):
    lower = name.lower()
    if "realloc" in lower:
        return "realloc"
    if "free" in lower:
        return "free"
    if "alloc" in lower:
        return "alloc"
    return None


def find_calls(body):
    calls = []
    index = 0
    while True:
        match = CALL_RE.search(body, index)
        if not match:
            break
        name = match.group(1)
        paren = match.end() - 1
        depth = 0
        cursor = paren
        while cursor < len(body):
            if body[cursor] == "(":
                depth += 1
            elif body[cursor] == ")":
                depth -= 1
                if depth == 0:
                    break
            cursor += 1
        calls.append((match.start(), cursor + 1, name, body[paren + 1:cursor]))
        index = paren + 1
    return calls


def last_assignment(body, var, before):
    rhs = None
    rhs_at = None
    for match in ASSIGN_RE.finditer(body, 0, before):
        if match.group(1) != var:
            continue
        rhs = read_expr(body, match.end())
        rhs_at = match.start()
    return rhs, rhs_at


def resolve_pointer(expr, body, before, params, depth=0):
    param, offset = offset_of_expr(expr, params)
    if param is not None and offset is not None:
        return param, offset
    if depth >= 3:
        return None, None
    token = strip_casts(expr)
    if not re.fullmatch(r"[A-Za-z_]\w*", token):
        return None, None
    rhs, rhs_at = last_assignment(body, token, before)
    if rhs is None:
        return None, None
    return resolve_pointer(rhs, body, rhs_at, params, depth + 1)


def tag_in(text, digits):
    return re.search(r"(?<![0-9a-fA-F])" + digits + r"(?![0-9a-fA-F])", text.lower()) is not None


def stored_field(body, after, var, params):
    """Field assigned from var before var itself is assigned again."""
    reassign = re.compile(r"\b" + var + r"\s*=(?!=)")
    field_assign = re.compile(
        r"(param_\d+\s*\[[^\]]+\]"
        r"|\*\s*\((?:[^()]|\([^()]*\))*\)\s*\(\s*param_\d+\s*\+\s*(?:0x[0-9a-fA-F]+|\d+)\s*\)"
        r"|\*\s*param_\d+)\s*=(?!=)\s*" + var + r"\b"
    )
    re_match = reassign.search(body, after)
    store_match = field_assign.search(body, after)
    if store_match is None:
        return None, None
    if re_match is not None and re_match.start() < store_match.start():
        return None, None
    return offset_of_expr(store_match.group(1), params)


def collect_accesses(body, params):
    accesses = []
    covered = []
    for match in DEREF_RE.finditer(body):
        param = match.group(1)
        const = const_int(match.group(2))
        force = forced_byte(body, match.start(1), param) or bool(
            re.search(r"\(\s*" + INT_CAST + r"\s*\)\s*$", body[max(0, match.start(1) - 16):match.start(1)])
        )
        offset = byte_offset(param, const, params, "deref", force)
        if offset is None:
            continue
        accesses.append({
            "param": param,
            "offset": offset,
            "start": match.start(),
            "end": match.end(),
            "kind": "deref",
            "store": re.match(r"\s*=(?!=)", body[match.end():]) is not None,
        })
        covered.append((match.start(), match.end()))
    for match in INDEX_RE.finditer(body):
        offset = byte_offset(match.group(1), const_int(match.group(2)), params, "index", False)
        if offset is None:
            continue
        accesses.append({
            "param": match.group(1),
            "offset": offset,
            "start": match.start(),
            "end": match.end(),
            "kind": "index",
            "store": re.match(r"\s*=(?!=)", body[match.end():]) is not None,
        })
        covered.append((match.start(), match.end()))
    for match in STAR_RE.finditer(body):
        if any(start <= match.start() < end for start, end in covered):
            continue
        offset = byte_offset(match.group(1), 0, params, "star", False)
        if offset is None:
            continue
        accesses.append({
            "param": match.group(1),
            "offset": offset,
            "start": match.start(),
            "end": match.end(),
            "kind": "star",
            "store": re.match(r"\s*=(?!=)", body[match.end():]) is not None,
        })
    for match in PLUS_RE.finditer(body):
        span = (match.start(), match.end())
        if any(start <= span[0] and span[1] <= end for start, end in covered):
            continue
        if re.match(r"\s*(?:\+|-|\*|<<|>>)", body[match.end():]):
            continue
        param = match.group(1)
        prefix = body[max(0, match.start() - 80):match.start()]
        # `param = ... param + N` walks a cursor. It is not a field load.
        if re.search(r"\b" + param + r"\s*=\s*[^;]*$", prefix):
            continue
        force = match.group(0).strip().startswith("(") or forced_byte(body, match.start(1), param)
        offset = byte_offset(param, const_int(match.group(2)), params, "plus", force)
        if offset is None:
            continue
        accesses.append({
            "param": param,
            "offset": offset,
            "start": match.start(),
            "end": match.end(),
            "kind": "plus",
            "store": False,
        })
    return accesses


def store_rhs(body, access):
    if not access["store"]:
        return None
    match = re.match(r"\s*=(?!=)\s*", body[access["end"]:])
    if not match:
        return None
    return read_expr(body, access["end"] + match.end())


def signals_for(body, access):
    pre = body[max(0, access["start"] - 24):access["start"]]
    post = body[access["end"]:access["end"] + 12]
    field_lt = re.search(r"(?:if|while)\s*\(\s*$", pre) and re.match(r"\s*<[^=]", post)
    # `if ((field <` has one extra parenthesis.
    if not field_lt and re.search(r"(?:if|while)\s*\(\s*\(\s*$", pre) and re.match(r"\s*<[^=]", post):
        field_lt = True
    added = re.search(r"param_\d+\s*\+\s*$", pre) is not None or re.match(r"\s*\+\s*param_\d+", post) is not None
    bounded = re.search(r"<=?\s*$", pre) is not None or re.match(r"\s*<=", post) is not None
    flagged = re.match(r"\s*[&|^]\s*(?:0x[0-9a-fA-F]+|\d+)\b", post) is not None
    return field_lt, added or bounded, flagged


def analyze_function(text, digits):
    body = normalize(text)
    head, _, rest = body.partition("{")
    params = parse_params(head)
    # Declarations live in the head. Displacements are in the body.
    scan = rest
    # Keep a leading space so lookbehinds at the start still work.
    scan = " " + scan
    accesses = collect_accesses(scan, params)
    storage = {}
    sizes = {}
    count_expr_at = []
    whole_params = set()
    for start, end, name, arg_text in find_calls(scan):
        if name in SKIP_CALLS or not tag_in(arg_text, digits):
            continue
        kind = alloc_kind(name)
        if kind is None:
            continue
        args = split_args(arg_text)
        ptr_expr = None
        size_expr = None
        if kind == "free" and args:
            ptr_expr = args[0]
        elif kind == "realloc" and args:
            ptr_expr = args[0]
            if len(args) > 1:
                size_expr = args[1]
        elif kind == "alloc" and args:
            size_expr = args[0]
        size_value = None
        count_expr = None
        if size_expr is not None:
            size_value, count_expr = parse_size(size_expr)
        if ptr_expr is not None:
            param, offset = resolve_pointer(ptr_expr, scan, start, params)
            if param is not None and offset is not None:
                storage.setdefault(offset, set()).add(param)
                if size_value is not None:
                    sizes.setdefault(offset, set()).add(size_value)
                if count_expr is not None:
                    count_expr_at.append((start, count_expr, param))
            elif kind == "free":
                bare = strip_casts(unwrap(ptr_expr))
                bare = re.sub(r"\s+", "", bare)
                if bare in params:
                    whole_params.add(bare)
        # Result stored into a field is the same buffer.
        if kind in ("alloc", "realloc"):
            prefix = scan[max(0, start - 80):start]
            assigned = re.search(
                r"(param_\d+\s*\[[^\]]+\]|\*\s*\([^;]{0,80}\)\s*\(\s*param_\d+\s*\+\s*(?:0x[0-9a-fA-F]+|\d+)\s*\)|\*\s*param_\d+|[A-Za-z_]\w*)\s*=\s*$",
                prefix,
            )
            dest_param = None
            dest_off = None
            if assigned:
                lhs = assigned.group(1)
                dest_param, dest_off = offset_of_expr(lhs, params)
                if dest_param is None and re.fullmatch(r"[A-Za-z_]\w*", lhs):
                    dest_param, dest_off = stored_field(scan, end, lhs, params)
            if dest_param is not None and dest_off is not None:
                storage.setdefault(dest_off, set()).add(dest_param)
                if size_value is not None:
                    sizes.setdefault(dest_off, set()).add(size_value)
                if count_expr is not None:
                    count_expr_at.append((start, count_expr, dest_param))
    object_params = set(whole_params)
    for users in storage.values():
        object_params.update(users)
    per_offset = {}
    for access in accesses:
        if access["param"] not in object_params:
            continue
        slot = per_offset.setdefault(access["offset"], {
            "field_lt": False,
            "count": False,
            "flags": False,
            "stored": False,
            "rhs_before": [],
            "params": set(),
        })
        slot["params"].add(access["param"])
        field_lt, count, flagged = signals_for(scan, access)
        slot["field_lt"] = slot["field_lt"] or bool(field_lt)
        slot["count"] = slot["count"] or bool(count)
        slot["flags"] = slot["flags"] or bool(flagged)
        if access["store"]:
            slot["stored"] = True
            rhs = store_rhs(scan, access)
            if rhs is not None:
                compact = re.sub(r"\s+", "", strip_casts(rhs))
                slot["rhs_before"].append((access["start"], compact))
    # A temp copied from the field and then masked is a flag test.
    for offset, slot in per_offset.items():
        if slot["flags"]:
            continue
        for access in accesses:
            if access["param"] not in object_params or access["offset"] != offset or access["store"]:
                continue
            rhs_text = scan[access["start"]:access["end"]]
            for match in ASSIGN_RE.finditer(scan):
                if match.start() < access["end"]:
                    continue
                if match.start() > access["end"] + 8:
                    break
                var = match.group(1)
                rhs = read_expr(scan, match.end())
                if re.sub(r"\s+", "", strip_casts(rhs)) != re.sub(r"\s+", "", rhs_text):
                    continue
                later = scan[match.end():match.end() + 80]
                if re.search(r"\b" + var + r"\s*[&|^]\s*(?:0x[0-9a-fA-F]+|\d+)\b", later):
                    slot["flags"] = True
    # Capacity is the one field stored with the allocator's count
    # expression before that call. Two such fields is not a single capacity.
    matched = {}
    for offset, slot in per_offset.items():
        for pos, compact in slot["rhs_before"]:
            for call_at, count_expr, _param in count_expr_at:
                if pos < call_at and compact == count_expr:
                    matched.setdefault(count_expr, set()).add(offset)
    rhs_capacity = set()
    for offsets in matched.values():
        if len(offsets) == 1:
            rhs_capacity.update(offsets)
    votes = {}
    for offset, slot in per_offset.items():
        if offset in storage:
            continue
        capacity = (slot["field_lt"] and slot["stored"]) or offset in rhs_capacity
        if capacity and slot["count"]:
            votes[offset] = None
        elif capacity:
            votes[offset] = "capacity"
        elif slot["count"]:
            votes[offset] = "count"
        elif slot["flags"]:
            votes[offset] = "flags"
        else:
            votes[offset] = None
    for offset in storage:
        votes[offset] = "storage pointer"
        per_offset.setdefault(offset, {"params": storage[offset]})
    kept = {}
    for offset, slot in per_offset.items():
        params_here = slot.get("params") or set()
        # A storage key may have been created without an access record.
        if offset in storage:
            params_here = params_here | storage[offset]
        if params_here & whole_params:
            kept[offset] = slot
            continue
        near = False
        for stored_at, users in storage.items():
            if users & params_here and abs(stored_at - offset) <= HEADER_SPAN:
                near = True
                break
        if near:
            kept[offset] = slot
    votes = {offset: vote for offset, vote in votes.items() if offset in kept}
    for offset in storage:
        if offset in kept:
            votes[offset] = "storage pointer"
    size_map = {
        offset: set(values)
        for offset, values in sizes.items()
        if offset in kept
    }
    return votes, size_map, sorted(object_params)


def analyze_listing(path, digits):
    text = path.read_text(encoding="utf-8", errors="replace")
    return analyze_function(text, digits)


def cell(text):
    return text.replace("|", "/").replace("\n", " ")


def field_cell(fields):
    if not fields:
        return "(none)"
    parts = []
    for field in fields:
        text = "+%s %s" % (field["offset"], field["access"])
        if field["size"] is not None:
            text += " size %s" % field["size"]
        parts.append(text)
    return "; ".join(parts)


def conflict_cell(conflicts):
    if not conflicts:
        return "(none)"
    return ", ".join("conflict +%s" % item for item in conflicts)


def main():
    rows = load_jsonl(CLASS_MAP)
    considered = []
    for row in rows:
        if not row["refs"]:
            continue
        functions = []
        seen = set()
        for ref in row["refs"]:
            addr = ref.get("function")
            if not addr or addr in seen:
                continue
            seen.add(addr)
            functions.append(addr)
        functions.sort(key=lambda item: int(item, 16))
        considered.append({
            "addr": row["addr"].lower(),
            "readable": row["readable"],
            "name_addr": row["name_addr"].lower(),
            "functions": functions,
        })

    skipped = 0
    out_rows = []
    for row in considered:
        digits = row["name_addr"][2:]
        merged = {}
        used = []
        for func in row["functions"]:
            path = listing_path(int(func, 16))
            if not path.is_file():
                skipped += 1
                continue
            used.append(func)
            votes, sizes, _params = analyze_listing(path, digits)
            seen_offsets = set(votes) | set(sizes)
            for offset in seen_offsets:
                slot = merged.setdefault(offset, {
                    "votes": {},
                    "sizes": {},
                    "accessors": [],
                })
                slot["accessors"].append(func)
                vote = votes.get(offset)
                if vote:
                    slot["votes"].setdefault(vote, []).append(func)
                for size in sizes.get(offset, ()):
                    slot["sizes"].setdefault(size, []).append(func)
        fields = []
        conflicts = []
        for offset in sorted(merged):
            slot = merged[offset]
            vote_names = list(slot["votes"])
            size_values = list(slot["sizes"])
            if len(vote_names) > 1 or len(size_values) > 1:
                conflicts.append(hex_off(offset))
                continue
            if vote_names:
                access = vote_names[0]
                evidence_from = slot["votes"][access]
            else:
                access = "at_%s" % hex_off(offset)
                evidence_from = slot["accessors"]
            size = size_values[0] if size_values else None
            if access != "storage pointer":
                size = None
            if size is not None:
                both = [addr for addr in evidence_from if addr in slot["sizes"][size]]
                evidence_from = both or evidence_from
            evidence = min(evidence_from, key=lambda item: int(item, 16))
            fields.append({
                "offset": hex_off(offset),
                "size": None if size is None else hex_off(size),
                "access": access,
                "evidence_addr": evidence.lower(),
            })
        out_rows.append({
            "addr": row["addr"],
            "readable": row["readable"],
            "functions": [addr.lower() for addr in used],
            "fields": fields,
            "conflicts": conflicts,
        })

    anchor = None
    for row in out_rows:
        if int(row["addr"], 16) != TEST_DESC:
            continue
        if hex_addr(TEST_FUNC) not in row["functions"]:
            raise SystemExit("C3Vector free function was not used")
        for field in row["fields"]:
            if int(field["offset"], 16) == TEST_OFFSET and field["access"] == "storage pointer":
                anchor = field
    if anchor is None:
        raise SystemExit("C3Vector free function did not yield the +8 storage pointer")

    OUT_JSONL.parent.mkdir(parents=True, exist_ok=True)
    OUT_JSONL.write_text(
        "".join(json.dumps(row, ensure_ascii=True) + "\n" for row in out_rows),
        encoding="utf-8",
    )

    with_fields = sum(1 for row in out_rows if row["fields"])
    without_fields = len(out_rows) - with_fields
    conflict_offsets = sum(len(row["conflicts"]) for row in out_rows)
    lines = [
        "# Layouts",
        "",
        "These rows are displacements found in tagged functions, not recovered class layouts. A row exists only for an RTTI descriptor that the class map shows with at least one function reference. An offset is recorded only when a referenced listing loads or stores a constant displacement on the parameter whose buffer that tag allocates or frees. A size is recorded only when that listing passes a constant size to an allocator or multiplies an index by a constant stride. If two listings disagree about an offset, the offset is omitted and marked conflict. A pointer run in a listing is not a vtable.",
        "",
        "Descriptors considered: %d. Rows with at least one field: %d. Rows with no field: %d. Offsets omitted as conflicts: %d. Listings skipped: %d."
        % (len(out_rows), with_fields, without_fields, conflict_offsets, skipped),
        "",
        "| Address | Readable | Functions | Fields | Conflicts |",
        "|---|---|---:|---|---|",
    ]
    for row in out_rows:
        lines.append("| %s | %s | %d | %s | %s |" % (
            row["addr"],
            cell(row["readable"]),
            len(row["functions"]),
            cell(field_cell(row["fields"])),
            cell(conflict_cell(row["conflicts"])),
        ))
    lines.append("")
    OUT_MD.parent.mkdir(parents=True, exist_ok=True)
    OUT_MD.write_text("\n".join(lines), encoding="utf-8")

    disk = load_jsonl(OUT_JSONL)
    if len(disk) != len(out_rows):
        raise SystemExit("jsonl recount disagrees")
    disk_with = sum(1 for row in disk if row["fields"])
    disk_without = len(disk) - disk_with
    disk_conflicts = sum(len(row["conflicts"]) for row in disk)
    md = OUT_MD.read_text(encoding="utf-8")
    expected = (
        "Descriptors considered: %d. Rows with at least one field: %d. Rows with no field: %d. Offsets omitted as conflicts: %d. Listings skipped: %d."
        % (len(disk), disk_with, disk_without, disk_conflicts, skipped)
    )
    if expected not in md:
        raise SystemExit("markdown counts disagree with jsonl")
    if "not recovered class layouts" not in md.splitlines()[2]:
        raise SystemExit("markdown opening dropped the layout disclaimer")
    table_rows = [line for line in md.splitlines() if line.startswith("| 0x")]
    if len(table_rows) != len(disk):
        raise SystemExit("markdown table rows %d != %d" % (len(table_rows), len(disk)))
    disk_anchor = None
    for row in disk:
        if int(row["addr"], 16) != TEST_DESC:
            continue
        for field in row["fields"]:
            if int(field["offset"], 16) == TEST_OFFSET and field["access"] == "storage pointer":
                disk_anchor = field
    if disk_anchor is None:
        raise SystemExit("written jsonl lost the C3Vector +8 storage pointer")
    for row in disk:
        for field in row["fields"]:
            if "vtable" in field["access"]:
                raise SystemExit("vtable name slipped into %s" % row["addr"])

    print(expected)
    print("anchor %s" % json.dumps(disk_anchor))


if __name__ == "__main__":
    main()
