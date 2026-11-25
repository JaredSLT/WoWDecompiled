#!/usr/bin/env python3
"""Phase 1 serial names from the index. Does not open Ghidra or edit the wiki.

Writes ghidra/naming/inbox/phase1.json. The parent merges that file.
A still-default function is named only when one of these is true:

- It is the import thunk chosen for that export (ordinals use the wine
  i386 WSOCK32.dll export table; this install does not ship that DLL).
- Its current name is a CRT or compiler helper whose bytes are in
  tools/ghidra/crt/signatures.json, and the name is unique.
- It is the only function that references a Usage string, an opcode
  string, a lowercase cvar token, an ALL_CAPS event token, or a concrete
  file path.
- A lua assert file plus one distinctive string in that function name
  the role.
- It is the lowest-address thunk of a function this pass names.

RTTI vtables are not named: ghidra/index/vtables.jsonl is empty for this
image. A second identical thunk stays unresolved.
"""

import json
import re
import struct
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
STRINGS = ROOT / "ghidra" / "index" / "strings.jsonl"
SYMBOLS = ROOT / "ghidra" / "symbols.json"
APPENDIX = ROOT / "wiki" / "vanilla-1.12.1" / "appendix-modules.md"
EXE = ROOT / "ghidra" / "WoW.exe"
SIGS = ROOT / "tools" / "ghidra" / "crt" / "signatures.json"
WSOCK = Path("/usr/lib/i386-linux-gnu/wine/i386-windows/wsock32.dll")
OUT = ROOT / "ghidra" / "naming" / "inbox" / "phase1.json"
IMAGE_BASE = 0x00400000

GENERIC = {"process", "update", "helper", "callback"}
BAD_NAME = re.compile(r"^(FUN_|thunk_FUN_|Ordinal_|sub_)|.*_0x[0-9a-fA-F]+$")
USAGE = re.compile(r"^Usage:?\s*([A-Za-z_][A-Za-z0-9_]*)")
OPCODE = re.compile(r"^(?:CMSG_|SMSG_|MSG_)[A-Z0-9_]+$")
EVENT = re.compile(r"^[A-Z][A-Z0-9]+(?:_[A-Z0-9]+)+$")
CVAR = re.compile(r"^[a-z][a-z0-9]*[A-Z][A-Za-z0-9]+$")
PATH_EXT = {
    "wtf", "mpq", "exe", "dll", "bls", "dbc", "toc", "xml", "lua", "blp",
    "wmo", "m2", "mdx", "sig", "ini", "txt", "log", "mdl", "url", "tga",
    "wav", "mp3", "avi", "bik", "wdb", "pub", "gif", "jpg", "png",
}
PATH_BASE = re.compile(r"^[A-Za-z0-9_.+-]+\.([A-Za-z0-9]{1,4})$")
SOURCE_EXT = (".c", ".cpp", ".h", ".hpp", ".hxx", ".inl", ".asm", ".CPP")
WIN_PREFIX = (
    "ERROR_", "WAIT_", "EXCEPTION_", "STATUS_", "FACILITY_", "FILE_",
    "GENERIC_", "STANDARD_", "ACCESS_", "ARRAY_BOUNDS", "DATATYPE_",
    "FLT_", "INT_", "PRIV_", "STACK_", "GUARD_", "IN_PAGE", "ILLEGAL_",
    "INVALID_", "WSAE", "WSA_", "CO_E_", "STG_", "OLE_", "CLASS_E_",
    "REGDB_", "DISP_", "VARIANT_", "RPC_", "PAGE_", "HEAP_", "MEM_",
)
CVAR_SKIP = {
    "delete", "new", "operator", "this", "true", "false", "null", "char",
    "int", "void", "float", "double", "class", "struct", "return", "sizeof",
    "template", "string", "object", "value", "index", "count", "data",
    "text", "name", "file", "path", "type", "error", "info",
}
PATH_SKIP = {
    "read", "file", "data", "text", "name", "temp", "tmp", "test", "copy",
    "index", "default", "log", "dump", "error", "info", "misc",
}
LUA_FILES = {
    "ldo.c", "lstate.c", "lgc.c", "lstring.c", "lfunc.c", "ltable.c",
    "lmemPool.cpp", "lzio.c", "lmem.c", "lparser.c", "lundump.c",
}
LUA_STOP = {
    "the", "a", "an", "in", "of", "to", "for", "and", "or", "on", "at",
    "by", "from", "with", "is", "are", "be", "this", "that", "s", "d",
}


def ghidra_name(name):
    text = name.replace("::", "_").replace(":", "_").replace(" ", "_")
    out = []
    for ch in text:
        out.append(ch if ch.isalnum() or ch == "_" else "_")
    cleaned = "".join(out) or "Fn"
    if cleaned[0].isdigit():
        cleaned = "N" + cleaned
    return cleaned


def load_jsonl(path):
    rows = []
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            rows.append(json.loads(line))
    return rows


def sections(data):
    e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
    coff = e_lfanew + 4
    nsections = struct.unpack_from("<H", data, coff + 2)[0]
    opt_size = struct.unpack_from("<H", data, coff + 16)[0]
    sec = coff + 20 + opt_size
    out = []
    for i in range(nsections):
        off = sec + i * 40
        name = data[off:off + 8].split(b"\0", 1)[0].decode("ascii", "replace")
        vsize, va, raw_size, raw = struct.unpack_from("<IIII", data, off + 8)
        out.append((name, va, vsize, raw, raw_size))
    return out


def file_off(secs, rva):
    for _name, va, vsize, raw, raw_size in secs:
        span = max(vsize, raw_size)
        if va <= rva < va + span and (rva - va) < raw_size:
            return raw + (rva - va)
    return None


def cstr(data, off):
    end = data.index(b"\0", off)
    return data[off:end].decode("ascii", "replace")


def pe_imports(data, secs):
    e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
    opt = e_lfanew + 24
    imp_rva = struct.unpack_from("<I", data, opt + 104)[0]
    off = file_off(secs, imp_rva)
    iat = {}
    by_name = {}
    while True:
        ilt, _time, _fwd, name_rva, ft = struct.unpack_from("<IIIII", data, off)
        if name_rva == 0 and ft == 0:
            break
        dll = cstr(data, file_off(secs, name_rva))
        table = ilt or ft
        toff = file_off(secs, table)
        slot = 0
        while True:
            val = struct.unpack_from("<I", data, toff)[0]
            if val == 0:
                break
            iat_va = IMAGE_BASE + ft + slot * 4
            if val & 0x80000000:
                ordinal = val & 0xFFFF
                label = "Ordinal_%d" % ordinal
            else:
                label = cstr(data, file_off(secs, val) + 2)
                ordinal = None
            iat[iat_va] = (dll, label, ordinal)
            bare = label[1:] if label.startswith("_") else label
            at = bare.find("@")
            if at >= 0:
                bare = bare[:at]
            by_name.setdefault(bare, dll)
            toff += 4
            slot += 1
        off += 20
    return iat, by_name


def wine_ordinals(path):
    data = path.read_bytes()
    e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
    coff = e_lfanew + 4
    nsec = struct.unpack_from("<H", data, coff + 2)[0]
    optsz = struct.unpack_from("<H", data, coff + 16)[0]
    opt = coff + 20
    exp_rva = struct.unpack_from("<I", data, opt + 96)[0]
    sec_off = opt + optsz
    secs = []
    for i in range(nsec):
        off = sec_off + i * 40
        vsize, va, rawsz, raw = struct.unpack_from("<IIII", data, off + 8)
        secs.append((va, vsize, raw, rawsz))

    def roff(rva):
        for va, vsize, raw, rawsz in secs:
            if va <= rva < va + max(vsize, rawsz):
                return raw + (rva - va)
        raise SystemExit("wsock32 rva %x missing" % rva)

    eo = roff(exp_rva)
    ord_base, _nfuncs, nnames = struct.unpack_from("<III", data, eo + 16)
    _funcs, names_rva, ords_rva = struct.unpack_from("<III", data, eo + 28)
    out = {}
    for i in range(nnames):
        nrva = struct.unpack_from("<I", data, roff(names_rva) + 4 * i)[0]
        ordinal_index = struct.unpack_from("<H", data, roff(ords_rva) + 2 * i)[0]
        out[ord_base + ordinal_index] = cstr(data, roff(nrva))
    return out


def appendix_dirs():
    found = defaultdict(set)
    heading = None
    for line in APPENDIX.read_text(encoding="utf-8").splitlines():
        match = re.match(r"^## `(.+)`\s*$", line)
        if match:
            heading = match.group(1)
            continue
        if not heading:
            continue
        for name in re.findall(r"`([^`]+)`", line):
            if name.lower().endswith((".c", ".cpp", ".h", ".hpp")):
                found[name].add(heading)
    return found


def lexical_dir(parent):
    parts = []
    for part in parent.split("\\"):
        if part in ("", "."):
            continue
        if part == "..":
            if parts and parts[-1] != "..":
                parts.pop()
            else:
                parts.append(part)
            continue
        parts.append(part)
    return "\\".join(parts)


def module_from_path(text):
    if not text.lower().endswith(SOURCE_EXT):
        return None
    norm = text.replace("/", "\\")
    if "\\" not in norm:
        return None
    base = norm.split("\\")[-1]
    parent = norm[: -(len(base) + 1)]
    parent = re.sub(r"^[A-Za-z]:\\", "", parent)
    low = parent.lower()
    marker = "buildwow\\"
    at = low.rfind(marker)
    if at >= 0:
        parent = parent[at + len(marker):]
    parent = lexical_dir(parent)
    return parent or None


def is_fragment(text, all_texts):
    for other in all_texts:
        if other == text or len(other) <= len(text):
            continue
        if other.endswith(text) and other[-len(text) - 1].isalnum():
            return True
    return False


def one_sentence(text):
    text = " ".join(text.split())
    if len(text) > 200:
        text = text[:197].rstrip() + "..."
    return text


def slug_words(text, limit):
    words = re.findall(r"[A-Za-z0-9]+", text)
    kept = []
    for word in words:
        if word.lower() in LUA_STOP:
            continue
        kept.append(word.capitalize() if word[0].isalpha() else word)
        if len(kept) >= limit:
            break
    return "".join(kept)


def lua_stem(filename):
    stem = filename
    for ext in (".cpp", ".c", ".h"):
        if stem.endswith(ext):
            stem = stem[: -len(ext)]
            break
    return stem


class Catalog:
    def __init__(self, symbols):
        self.rows = []
        self.unresolved = []
        self.used = set()
        self.used_ghidra = set()
        self.by_addr = {}
        self.original = set()
        for row in symbols["functions"]:
            self.used.add(row["name"].lower())
            self.used_ghidra.add(ghidra_name(row["name"]).lower())
            self.by_addr[row["addr"].lower()] = row["name"]
            self.original.add(row["addr"].lower())

    def reject_name(self, name):
        if not name or BAD_NAME.match(name):
            return "bad name"
        if name.lower() in GENERIC or name.lower().replace("thunk_", "", 1) in GENERIC:
            return "generic name"
        if len(name) > 120:
            return "name too long"
        if name.lower() in self.used or ghidra_name(name).lower() in self.used_ghidra:
            return "duplicate name"
        return None

    def add(self, addr, size, name, module, confidence, summary, evidence):
        reason = self.reject_name(name)
        if reason:
            self.unresolved.append({"addr": addr, "why": reason + " " + name})
            return False
        if addr.lower() in self.original:
            return False
        if addr.lower() in self.by_addr:
            self.unresolved.append({"addr": addr, "why": "already proposed"})
            return False
        self.used.add(name.lower())
        self.used_ghidra.add(ghidra_name(name).lower())
        self.by_addr[addr.lower()] = name
        self.rows.append({
            "addr": addr,
            "size": size,
            "name": name,
            "module": module,
            "confidence": confidence,
            "summary": one_sentence(summary),
            "evidence": evidence,
            "page": "",
        })
        return True


def main():
    functions = load_jsonl(INDEX)
    by_addr = {row["addr"].lower(): row for row in functions}
    string_rows = load_jsonl(STRINGS)
    all_texts = {row["text"] for row in string_rows}
    text_addrs = defaultdict(set)
    for row in functions:
        for text in row.get("strings") or []:
            text_addrs[text].add(row["addr"].lower())
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    catalog = Catalog(symbols)
    exe = EXE.read_bytes()
    secs = sections(exe)
    iat, import_dll = pe_imports(exe, secs)
    ordinals = wine_ordinals(WSOCK) if WSOCK.is_file() else {}
    fallback_dirs = appendix_dirs()

    modules = {}
    for row in functions:
        if not row.get("assert"):
            continue
        dirs = []
        for filename in row["assert"]:
            known = sorted(fallback_dirs.get(filename, ()))
            if known:
                for directory in known:
                    if directory not in dirs:
                        dirs.append(directory)
                continue
            found = False
            for text in row.get("strings") or []:
                base = text.replace("/", "\\").split("\\")[-1]
                if base != filename:
                    continue
                directory = module_from_path(text)
                if directory and directory not in dirs:
                    dirs.append(directory)
                    found = True
            if not found and filename not in dirs:
                dirs.append(filename)
        modules[row["addr"].lower()] = {
            "addr": row["addr"],
            "files": list(row["assert"]),
            "module": "+".join(dirs),
        }

    def module_of(addr, fallback):
        tag = modules.get(addr.lower())
        if tag and tag["module"]:
            return tag["module"]
        return fallback

    def bare_import(label):
        bare = label[1:] if label.startswith("_") else label
        at = bare.find("@")
        if at >= 0:
            bare = bare[:at]
        return bare

    def jmp_iat(addr):
        off = file_off(secs, int(addr, 16) - IMAGE_BASE)
        if off is None or off + 6 > len(exe):
            return None
        if exe[off] != 0xFF or exe[off + 1] != 0x25:
            return None
        return struct.unpack_from("<I", exe, off + 2)[0]

    # Import thunks. One name per export. The thunk that jumps to the IAT wins.
    groups = defaultdict(list)
    for row in functions:
        if row["addr"].lower() in catalog.by_addr and row["addr"].lower() in {
            r["addr"].lower() for r in symbols["functions"]
        }:
            continue
        imports = row.get("imports") or []
        if row["addr"].lower() in catalog.original:
            continue
        if not row.get("thunk_of") or len(imports) != 1:
            continue
        target = jmp_iat(row["addr"])
        slot = iat.get(target) if target is not None else None
        export = imports[0]
        dll = import_dll.get(export, "")
        ordinal = None
        if export.startswith("Ordinal_") and export[8:].isdigit():
            ordinal = int(export[8:])
            export = ordinals.get(ordinal, "")
            dll = "WSOCK32.dll"
            if not export:
                catalog.unresolved.append({
                    "addr": row["addr"],
                    "why": "WSOCK32 ordinal %d has no export in %s" % (ordinal, WSOCK),
                })
                continue
        if slot is None:
            iat_hit = False
        elif ordinal is not None:
            iat_hit = slot[2] == ordinal
        else:
            iat_hit = bare_import(slot[1]) == imports[0]
        groups[export].append((row, dll, iat_hit, ordinal))

    for export, items in sorted(groups.items()):
        iat_items = [item for item in items if item[2]]
        pool = iat_items or items
        pool.sort(key=lambda item: int(item[0]["addr"], 16))
        winner, dll, _hit, ordinal = pool[0]
        name = "thunk_" + export
        if ordinal is None:
            summary = "Jump thunk to %s %s." % (dll or "an imported DLL", export)
            detail = "IAT import %s from %s" % (export, dll or "unknown dll")
            kind = "import"
        else:
            summary = "Jump thunk to WSOCK32.dll ordinal %d, exported as %s." % (ordinal, export)
            detail = "WSOCK32.dll ordinal %d exports %s in %s. This install does not ship WSOCK32.dll." % (
                ordinal, export, WSOCK)
            kind = "export"
        catalog.add(
            winner["addr"], winner["size"], name, module_of(winner["addr"], dll.replace(".dll", "")),
            "certain", summary,
            [{"kind": kind, "at": winner["addr"], "detail": detail}],
        )
        for extra, _dll, _hit, _ordinal in items:
            if extra["addr"] == winner["addr"]:
                continue
            catalog.unresolved.append({
                "addr": extra["addr"],
                "why": "another thunk already owns " + name,
            })

    # CRT and compiler helpers already named, confirmed by the signature file.
    signatures = json.loads(SIGS.read_text(encoding="utf-8"))
    sig_by_addr = {row["addr"].lower(): row for row in signatures}
    for sig in signatures:
        row = by_addr.get(sig["addr"].lower())
        if row is None:
            continue
        if row.get("thunk_of") and (row.get("imports") or row["size"] <= 8):
            continue
        if row["name"] != sig["name"]:
            continue
        catalog.add(
            row["addr"], row["size"], row["name"], module_of(row["addr"], "crt"),
            "evidenced",
            "Compiler or CRT helper %s. Its bytes match the signature file." % row["name"],
            [{"kind": "crt", "at": row["addr"],
              "detail": "bytes match tools/ghidra/crt/signatures.json for " + row["name"]}],
        )

    named_addrs = set(catalog.by_addr)

    def unique(text):
        return len(text_addrs.get(text, ())) == 1 and not is_fragment(text, all_texts)

    def consider_string(addr, text, name, module, confidence, summary, kind):
        if addr in named_addrs or addr in {r["addr"].lower() for r in symbols["functions"]}:
            return
        row = by_addr[addr]
        if row.get("thunk_of"):
            return
        if catalog.add(
            row["addr"], row["size"], name, module_of(addr, module), confidence, summary,
            [{"kind": kind, "at": text, "detail": summary}],
        ):
            named_addrs.add(addr)

    # Usage strings. Colliding command tokens keep a slug of the parenthetical.
    usage_groups = defaultdict(list)
    for text, addrs in text_addrs.items():
        match = USAGE.match(text)
        if not match or len(addrs) != 1:
            continue
        addr = next(iter(addrs))
        usage_groups[match.group(1)].append((addr, text))
    for command, items in sorted(usage_groups.items()):
        by_fn = defaultdict(list)
        for addr, text in items:
            by_fn[addr].append(text)
        if len(by_fn) == 1:
            addr, texts = next(iter(by_fn.items()))
            consider_string(
                addr, texts[0], command, "", "certain",
                "Only function that references the usage string for %s." % command,
                "usage",
            )
            continue
        for addr, texts in by_fn.items():
            slug = slug_words(texts[0].split(command, 1)[-1], 6)
            name = command + "_" + slug if slug else ""
            if not name or name == command:
                catalog.unresolved.append({
                    "addr": by_addr[addr]["addr"],
                    "why": "usage name collides for " + command,
                })
                continue
            consider_string(
                addr, texts[0], name, "", "certain",
                "Only function that references a %s usage string." % command,
                "usage",
            )

    for text, addrs in text_addrs.items():
        if not unique(text) or not OPCODE.match(text):
            continue
        addr = next(iter(addrs))
        consider_string(
            addr, text, text, "", "certain",
            "Only function that references the opcode string %s." % text,
            "opcode",
        )

    def non_source(row):
        found = []
        for text in row.get("strings") or []:
            if "buildwow" in text.lower() or text.lower().endswith(SOURCE_EXT):
                continue
            found.append(text)
        return found

    def only_token(addr, kind_match):
        row = by_addr[addr]
        hits = [text for text in non_source(row) if kind_match(text)]
        return len(hits) == 1 and len(non_source(row)) <= 4

    for text, addrs in text_addrs.items():
        if not unique(text) or not CVAR.match(text) or text.lower() in CVAR_SKIP:
            continue
        addr = next(iter(addrs))
        if not only_token(addr, CVAR.match):
            continue
        consider_string(
            addr, text, text, "", "certain",
            "Only function that references the cvar token %s." % text,
            "cvar",
        )

    def event_token(text):
        return EVENT.match(text) and not text.startswith(WIN_PREFIX)

    for text, addrs in text_addrs.items():
        if not unique(text) or not event_token(text):
            continue
        addr = next(iter(addrs))
        if not only_token(addr, event_token):
            continue
        consider_string(
            addr, text, text, "", "evidenced",
            "Only function that references the token %s." % text,
            "event",
        )

    def path_of(text):
        if any(ch in text for ch in "%*?") or "buildwow" in text.lower():
            return None
        if is_fragment(text, all_texts):
            return None
        base = text.replace("/", "\\").split("\\")[-1]
        match = PATH_BASE.match(base)
        if not match or match.group(1).lower() not in PATH_EXT:
            return None
        ext = match.group(1).lower()
        stem = base[: -(len(ext) + 1)]
        if len(stem) < 3 or stem.lower() in PATH_SKIP:
            return None
        name = re.sub(r"[^A-Za-z0-9_]", "_", stem + "_" + ext)
        if name[0].isdigit():
            name = "N" + name
        return name

    paths_by_fn = defaultdict(list)
    for text, addrs in text_addrs.items():
        if len(addrs) != 1:
            continue
        name = path_of(text)
        if not name:
            continue
        paths_by_fn[next(iter(addrs))].append((text, name))
    for addr, items in paths_by_fn.items():
        names = {name for _text, name in items}
        if len(names) != 1:
            continue
        text, name = items[0]
        shown = text if len(text) <= 80 else text[-80:]
        consider_string(
            addr, text, name, "", "certain",
            "Only function that references the path %s." % shown,
            "path",
        )

    # Lua roles from a distinctive string plus the assert file.
    for row in functions:
        files = [name for name in (row.get("assert") or []) if name in LUA_FILES]
        if len(files) != 1:
            continue
        addr = row["addr"].lower()
        if addr in named_addrs or row.get("thunk_of"):
            continue
        best = ""
        best_text = ""
        for text in row.get("strings") or []:
            if "buildwow" in text.lower() or text.lower().endswith(SOURCE_EXT):
                continue
            if text in ("delete", "delete[]") or text.startswith(".") or "@@" in text:
                continue
            role = slug_words(text, 4)
            if len(role) < 6 or role.lower() in GENERIC:
                continue
            if len(role) > len(best):
                best = role
                best_text = text
        if not best:
            continue
        name = "Lua_%s_%s" % (lua_stem(files[0]), best)
        consider_string(
            addr, best_text, name, module_of(addr, ""), "evidenced",
            "Lua function in %s. It is the function that references %s." % (files[0], best_text[:80]),
            "lua",
        )

    # Thunks of functions named above. One thunk per target.
    thunks_of = defaultdict(list)
    for row in functions:
        addr = row["addr"].lower()
        if addr in catalog.by_addr:
            continue
        target_name = None
        thunk_of = row.get("thunk_of") or ""
        match = re.fullmatch(r"FUN_([0-9a-fA-F]+)", thunk_of)
        if match:
            target = "0x%08x" % int(match.group(1), 16)
            target_name = catalog.by_addr.get(target)
        elif thunk_of and not thunk_of.startswith(("FUN_", "thunk_FUN_", "Ordinal_")):
            for named_addr, named in catalog.by_addr.items():
                if named == thunk_of or ghidra_name(named) == thunk_of:
                    target_name = named
                    break
        if not target_name or row.get("imports"):
            continue
        thunks_of[target_name].append(row)
    for target_name, rows in sorted(thunks_of.items()):
        rows.sort(key=lambda row: int(row["addr"], 16))
        winner = rows[0]
        name = "thunk_" + target_name
        catalog.add(
            winner["addr"], winner["size"], name, module_of(winner["addr"], ""),
            "structural",
            "Thunk of %s." % target_name,
            [{"kind": "thunk", "at": winner["addr"], "detail": "thunk of " + target_name}],
        )
        for extra in rows[1:]:
            catalog.unresolved.append({
                "addr": extra["addr"],
                "why": "another thunk already owns thunk_" + target_name,
            })

    # Byte-identical CRT copies stay unnamed.
    copies = 0
    body_owner = {}
    for sig in signatures:
        off = file_off(secs, int(sig["addr"], 16) - IMAGE_BASE)
        if off is None:
            continue
        body_owner.setdefault((sig["size"], bytes(exe[off:off + sig["size"]])), sig)
    for row in functions:
        if row["addr"].lower() in catalog.by_addr:
            continue
        if not row["name"].startswith(("FUN_", "thunk_FUN_")):
            continue
        off = file_off(secs, int(row["addr"], 16) - IMAGE_BASE)
        if off is None:
            continue
        sig = body_owner.get((row["size"], bytes(exe[off:off + row["size"]])))
        if sig is None or sig["addr"].lower() == row["addr"].lower():
            continue
        copies += 1
        catalog.unresolved.append({
            "addr": row["addr"],
            "why": "byte-identical to %s at %s" % (sig["name"], sig["addr"]),
        })

    catalog.rows.sort(key=lambda row: int(row["addr"], 16))
    seen_unresolved = set()
    unresolved = []
    for row in sorted(catalog.unresolved, key=lambda item: int(item["addr"], 16)):
        if row["addr"].lower() in seen_unresolved or row["addr"].lower() in catalog.by_addr:
            continue
        seen_unresolved.add(row["addr"].lower())
        unresolved.append(row)
    catalog.unresolved = unresolved
    assert_modules = [modules[key] for key in sorted(modules, key=lambda item: int(item, 16))]
    payload = {
        "batch": "phase1",
        "functions": catalog.rows,
        "unresolved": catalog.unresolved,
        "assert_modules": assert_modules,
    }
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")
    kinds = defaultdict(int)
    for row in catalog.rows:
        kinds[row["evidence"][0]["kind"]] += 1
    print("proposed", len(catalog.rows), "unresolved", len(catalog.unresolved),
          "assert_modules", len(assert_modules), "crt_copies", copies)
    for kind in sorted(kinds):
        print("kind", kind, kinds[kind])
    print("sig_rows", len(sig_by_addr), "ordinals", len(ordinals))


if __name__ == "__main__":
    main()
