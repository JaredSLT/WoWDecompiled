#!/usr/bin/env python3
"""Build ghidra/claims.json and ghidra/file-claims.json from the vanilla wiki.

Claims are only facts a program or an archive can decide. The protocol
section "Verified network function addresses" is skipped: those rows are
not treated as facts until the project confirms them.
"""

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
WIKI = ROOT / "wiki" / "vanilla-1.12.1"
OUT = ROOT / "ghidra" / "claims.json"
FILE_OUT = ROOT / "ghidra" / "file-claims.json"

ADDR = re.compile(r"`(0x[0-9a-fA-F]+)`")
IDENT = re.compile(r"`([A-Za-z_][\w:]*)`")
SIZE = re.compile(r"(\d+) bytes")
SKIP_SECTION = "verified network function addresses"

CODE_LO = 0x00401000
CODE_HI = 0x00800000


def parse_addr(text):
    return int(text, 16)


def in_code(addr):
    return CODE_LO <= addr < CODE_HI


def slug(words):
    parts = re.findall(r"[A-Za-z][A-Za-z0-9]*", words)
    if not parts or len(parts) > 4 or len(words) > 40:
        return None
    return "".join(p[0].upper() + p[1:] for p in parts)


def split_sections(text):
    """Yield (title, body). Title '' is the preamble."""
    parts = re.split(r"(?m)^## ", text)
    yield "", parts[0]
    for part in parts[1:]:
        line, _, body = part.partition("\n")
        yield line.strip(), body


def sentences(paragraph):
    # Keep backticks intact. Split on a period that ends a sentence.
    return re.split(r"(?<=[.])\s+(?=[A-Z0-9`])", paragraph)


class Catalog:
    def __init__(self):
        self.claims = []
        self._seen = set()

    def add(self, claim):
        kind = claim["kind"]
        if kind == "function":
            key = ("function", claim["addr"])
        elif kind == "calls":
            key = ("calls", claim["addr"], tuple(claim["targets"]), claim.get("ordered"))
        elif kind == "string":
            key = ("string", claim["addr"], claim["text"])
        elif kind == "image_string":
            key = ("image_string", claim["text"])
        elif kind == "import":
            key = ("import", claim["name"])
        elif kind == "library":
            key = ("library", claim["name"].lower())
        elif kind == "ptr_table":
            key = ("ptr_table", claim["addr"])
        elif kind == "ptr_list":
            key = ("ptr_list", claim["addr"])
        elif kind == "u32":
            key = ("u32", claim["value"])
        elif kind == "data":
            key = ("data", claim["addr"])
        else:
            key = (kind, json.dumps(claim, sort_keys=True))
        if key in self._seen:
            # Merge a better name or size into the existing function claim.
            if kind == "function":
                for old in self.claims:
                    if old["kind"] == "function" and old["addr"] == claim["addr"]:
                        if claim.get("name") and "::" in claim["name"]:
                            old["name"] = claim["name"]
                        elif claim.get("name") and "name" not in old:
                            old["name"] = claim["name"]
                        if "size" in claim and "size" not in old:
                            old["size"] = claim["size"]
                        notes = old.setdefault("notes", [])
                        if claim.get("note") and claim["note"] not in notes:
                            notes.append(claim["note"])
                        return
            return
        self._seen.add(key)
        if kind == "function" and claim.get("note"):
            claim["notes"] = [claim.pop("note")]
        self.claims.append(claim)


def add_function(cat, addr, page, note, name=None, size=None):
    if not in_code(addr):
        return
    claim = {
        "kind": "function",
        "addr": "0x%08x" % addr,
        "page": page,
        "note": note[:160],
    }
    if name:
        claim["name"] = name
    if size is not None:
        claim["size"] = size
    cat.add(claim)


def nearest_code_addr(text):
    found = [parse_addr(a) for a in ADDR.findall(text)]
    found = [a for a in found if in_code(a)]
    return found[-1] if len(found) == 1 else (found[-1] if found else None)


def literal_strings(text):
    out = []
    for m in re.finditer(r"`([^`\n]+)`", text):
        s = m.group(1)
        if s.startswith("0x"):
            continue
        if re.fullmatch(r"[A-Za-z_][\w:]*", s) and "\\" not in s and "/" not in s and " " not in s:
            continue
        if len(s) < 3:
            continue
        out.append(s)
    return out


def consider_sentence(cat, sentence, page, last_fn):
    # Name is address, or address is Name.
    for name, raw in re.findall(r"`([A-Za-z_][\w:]*)`\s+is\s+`(0x[0-9a-fA-F]+)`", sentence):
        addr = parse_addr(raw)
        add_function(cat, addr, page, "%s is this address" % name, name=name)
        last_fn[0] = addr
    for raw, name in re.findall(r"`(0x[0-9a-fA-F]+)`\s+is\s+`([A-Za-z_][\w:]*)`", sentence):
        addr = parse_addr(raw)
        add_function(cat, addr, page, "named %s" % name, name=name)
        last_fn[0] = addr

    # Role phrases that introduce an entry point.
    for raw in re.findall(
        r"(?:function|handler|loader|opener|dispatch|pump|procedure|callback|stub|entry|parsed|opens|calls|call)\s+`(0x[0-9a-fA-F]+)`",
        sentence,
        re.I,
    ):
        add_function(cat, parse_addr(raw), page, "named as code in this sentence")
    for raw in re.findall(r"`(0x[0-9a-fA-F]+)`\s+is\b", sentence):
        add_function(cat, parse_addr(raw), page, "introduced as the function")

    # "is `addr`" without a C++ name, when the subject is short.
    m = re.search(r"^(.{0,80}?)\s+is\s+`(0x[0-9a-fA-F]+)`", sentence)
    if m and "`" not in m.group(1):
        addr = parse_addr(m.group(2))
        name = slug(m.group(1).strip(" ,"))
        add_function(cat, addr, page, m.group(1).strip(" ,")[:80], name=name)
        if in_code(addr):
            last_fn[0] = addr

    addrs = [parse_addr(a) for a in ADDR.findall(sentence)]
    code_addrs = [a for a in addrs if in_code(a)]
    # "at `addr`" in the code range is an entry point in these pages.
    # "in `addr`" is often a mid-function site and is not an entry.
    for raw in re.findall(r"\bat\s+`(0x[0-9a-fA-F]+)`", sentence, re.I):
        add_function(cat, parse_addr(raw), page, "named at this address")
    for raw in ADDR.findall(sentence):
        addr = parse_addr(raw)
        pos = sentence.find("`%s`" % raw)
        if pos < 0 or not in_code(addr):
            continue
        window = sentence[pos:pos + 48].split("|", 1)[0]
        sm = SIZE.search(window)
        if sm:
            add_function(cat, addr, page, "size stated next to this address", size=int(sm.group(1)))

    # Negative: stored/flag/byte/dword/global at is data, not an entry.
    for raw in re.findall(
        r"(?:stored|flag|byte|dword|global|result)\s+at\s+`(0x[0-9a-fA-F]+)`",
        sentence,
        re.I,
    ):
        addr = parse_addr(raw)
        cat.add({
            "kind": "data",
            "addr": "0x%08x" % addr,
            "page": page,
            "note": "named as data",
            "from": "0x%08x" % last_fn[0] if last_fn[0] else None,
        })

    if len(code_addrs) == 1 and re.search(
        r"\b(writes|creates|loads|opens|logs|string|path|reads)\b", sentence, re.I
    ):
        for text in literal_strings(sentence):
            if text.endswith((".cpp", ".h", ".hpp", ".c")) or "<" in text or ">" in text:
                continue
            if " through " in sentence:
                continue
            if not re.search(r"[\\/]|\.(log|wtf|xml|toc|MPQ|dbc|ini|txt|blp)\b", text):
                continue
            cat.add({
                "kind": "string",
                "addr": "0x%08x" % code_addrs[0],
                "text": text,
                "page": page,
            })
        last_fn[0] = code_addrs[0]
    elif len(code_addrs) == 1:
        last_fn[0] = code_addrs[0]


def parse_boot_tables(cat, text, page):
    # Command catalogs. Each record is flag, id, name pointer, zero.
    lines = text.splitlines()
    i = 0
    while i < len(lines):
        if not lines[i].startswith("| Id | Name | Flag |"):
            i += 1
            continue
        base = None
        for k in range(i - 1, max(-1, i - 6), -1):
            found = ADDR.findall(lines[k])
            if found:
                base = found[-1]
                break
        rows = []
        i += 1
        while i < len(lines) and lines[i].startswith("|"):
            cells = [c.strip() for c in lines[i].strip("|").split("|")]
            i += 1
            if len(cells) < 3 or not cells[0].isdigit():
                continue
            rows.append({
                "flag": int(cells[2].strip("`"), 0),
                "id": int(cells[0], 0),
                "str": cells[1].strip("`"),
                "zero": 0,
            })
        if base and rows:
            cat.add({
                "kind": "ptr_table",
                "addr": base,
                "stride": 16,
                "page": page,
                "note": "command catalog",
                "rows": rows,
            })
        continue

    # Archive name pointers.
    if "0x0082e12c" in text:
        names = []
        in_table = False
        for line in text.splitlines():
            if line.startswith("| Index |"):
                in_table = True
                continue
            if in_table:
                if not line.startswith("|"):
                    break
                cells = [c.strip() for c in line.strip("|").split("|")]
                if len(cells) < 2 or not cells[0].isdigit():
                    continue
                names.append(cells[1].strip("`"))
        if names:
            cat.add({
                "kind": "ptr_list",
                "addr": "0x0082e12c",
                "page": page,
                "note": "content archive names",
                "strings": names,
            })

    # Prefixes just in front of that table.
    m = re.search(
        r"at\s+`(0x0082e124)`:\s+`([^`]+)`\s+and\s+`([^`]+)`",
        text,
    )
    if m:
        cat.add({
            "kind": "ptr_list",
            "addr": m.group(1),
            "page": page,
            "note": "data directory prefixes",
            "strings": [m.group(2), m.group(3)],
        })


def parse_ordered_calls(cat, text, page):
    lines = text.splitlines()
    last_fn = None
    i = 0
    while i < len(lines):
        line = lines[i]
        addrs = [parse_addr(a) for a in ADDR.findall(line) if in_code(parse_addr(a))]
        if addrs and not re.match(r"\s*\d+\.", line):
            last_fn = addrs[0] if len(addrs) == 1 else last_fn
            # A line that is only introducing the subject function.
            m = re.search(r"`(0x[0-9a-fA-F]+)`\s+is\b", line)
            if m and in_code(parse_addr(m.group(1))):
                last_fn = parse_addr(m.group(1))
        if re.search(r"in order|call order", line, re.I) and i + 1 < len(lines):
            caller = last_fn
            if not addrs:
                for k in range(i, max(-1, i - 20), -1):
                    called = re.findall(r"calls\s+`(0x[0-9a-fA-F]+)`", lines[k], re.I)
                    if called:
                        cand = parse_addr(called[-1])
                        if in_code(cand):
                            caller = cand
                            break
            targets = []
            j = i + 1
            while j < len(lines) and lines[j].strip() == "":
                j += 1
            while j < len(lines) and re.match(r"\s*\d+\.\s+", lines[j]):
                # "callback at" and "jump to" name an address that is not a call
                # from this function. Drop only that address, then keep the first
                # remaining code address on the step.
                cleaned = re.sub(
                    r"(?:callback at|jump to)\s+`0x[0-9a-fA-F]+`",
                    "",
                    lines[j],
                    flags=re.I,
                )
                found = [parse_addr(a) for a in ADDR.findall(cleaned) if in_code(parse_addr(a))]
                if found:
                    targets.append(found[0])
                    add_function(cat, found[0], page, "step in a fixed order")
                j += 1
            if caller and len(targets) >= 2:
                cat.add({
                    "kind": "calls",
                    "addr": "0x%08x" % caller,
                    "ordered": True,
                    "targets": ["0x%08x" % t for t in targets],
                    "page": page,
                    "note": "fixed call order",
                })
            i = j
            continue
        i += 1


def parse_markdown_tables(cat, text, page):
    """Boot-style rows: role | address | description."""
    for line in text.splitlines():
        if not line.startswith("|"):
            continue
        cells = [c.strip() for c in line.strip().strip("|").split("|")]
        if len(cells) < 2:
            continue
        raws = ADDR.findall(cells[1]) if len(cells) > 1 else []
        if len(raws) != 1:
            # Address may be the whole first cell.
            raws = ADDR.findall(cells[0])
            if len(raws) != 1:
                continue
            addr = parse_addr(raws[0])
            name_cell = cells[1].strip("`")
            if re.fullmatch(r"[A-Za-z_][\w:]*", name_cell) and "::" in name_cell:
                add_function(cat, addr, page, name_cell, name=name_cell)
            continue
        addr = parse_addr(raws[0])
        role = cells[0].strip("`")
        desc = cells[2] if len(cells) > 2 else ""
        if role.lower() in ("step", "address", "---", "file"):
            continue
        name = slug(role)
        sizes = [int(n) for n in SIZE.findall(desc)]
        add_function(
            cat,
            addr,
            page,
            role,
            name=name,
            size=sizes[0] if len(sizes) == 1 else None,
        )
        for raw in ADDR.findall(desc):
            target = parse_addr(raw)
            if in_code(target):
                add_function(cat, target, page, "called from %s" % role)


def parse_appendix_strings(cat, path, page):
    text = path.read_text(encoding="utf-8")
    if page == "appendix-modules.md":
        for m in re.finditer(r"`([^`\n]+\.(?:cpp|h|c|hpp))`", text):
            cat.add({
                "kind": "image_string",
                "text": m.group(1),
                "page": page,
                "note": "assert path filename",
            })
    if page == "appendix-script-api.md":
        for m in re.finditer(r"`([A-Za-z_][\w:]*)`", text):
            name = m.group(1)
            if len(name) < 4:
                continue
            cat.add({
                "kind": "image_string",
                "text": name,
                "page": page,
                "note": "script Usage name",
            })


def parse_imports(cat, text, page):
    for m in re.finditer(r"`(FSOUND_[A-Za-z0-9_]+)`", text):
        cat.add({"kind": "import", "name": m.group(1), "page": page})
    for para in re.split(r"\n\s*\n", text):
        if re.search(r"does not import|not from the import|not in the import", para, re.I):
            continue
        if not re.search(r"\bimports?\b", para, re.I):
            continue
        for m in re.finditer(r"`((?:gl|wgl)[A-Za-z0-9_]+)`", para):
            cat.add({"kind": "import", "name": m.group(1), "page": page})
        for m in re.finditer(r"`([A-Z][A-Za-z0-9_]{5,}A)`", para):
            cat.add({"kind": "import", "name": m.group(1), "page": page})
    for dll in ("WSOCK32", "WININET", "ADVAPI32", "OPENGL32", "KERNEL32", "USER32", "GDI32", "WINMM", "IMM32", "SHELL32", "fmod"):
        if dll.lower() in text.lower():
            cat.add({"kind": "library", "name": dll, "page": page})


def parse_page(cat, path):
    page = path.name
    if page in ("appendix-modules.md", "appendix-script-api.md"):
        parse_appendix_strings(cat, path, page)
        return
    text = path.read_text(encoding="utf-8")
    if page == "boot.md":
        parse_boot_tables(cat, text, page)
    kept = []
    for title, body in split_sections(text):
        if title.lower().startswith(SKIP_SECTION):
            continue
        kept.append(body)
        parse_markdown_tables(cat, body, page)
        parse_ordered_calls(cat, body, page)
    body = "\n".join(kept)
    parse_imports(cat, body, page)
    last_fn = [None]
    # Drop fenced blocks so log transcripts are not required byte-for-byte.
    body = re.sub(r"```.*?```", "", body, flags=re.S)
    paragraphs = re.split(r"\n\s*\n", body)
    for para in paragraphs:
        for sentence in sentences(para.replace("\n", " ")):
            consider_sentence(cat, sentence, page, last_fn)

    # Locale tags are immediates in startup.
    if page == "boot.md":
        for tag in ("enUS", "koKR", "frFR", "deDE", "zhCN", "zhTW", "esES", "xxYY"):
            value = int.from_bytes(tag.encode("ascii"), "little")
            cat.add({
                "kind": "u32",
                "value": "0x%08x" % value,
                "page": page,
                "note": "locale tag %s" % tag,
            })
        cat.add({
            "kind": "u32",
            "value": "0x43424457",
            "page": page,
            "note": "WDBC magic",
        })


def strip_commas(n):
    return int(n.replace(",", ""))


def file_claims():
    claims = []
    seen = set()

    def add(claim):
        key = (claim["kind"], claim.get("path"), claim.get("rows"), claim.get("fields"))
        if key in seen:
            for old in claims:
                if (old["kind"], old.get("path"), old.get("rows"), old.get("fields")) == key:
                    for field in ("record_size", "string_block"):
                        if field in claim and field not in old:
                            old[field] = claim[field]
            return
        seen.add(key)
        claims.append(claim)

    for path in sorted(WIKI.glob("*.md")):
        text = path.read_text(encoding="utf-8")
        page = path.name
        for m in re.finditer(
            r"`(?:DBFilesClient\\\\)?([A-Za-z0-9_]+)\.dbc`\s+is\s+([0-9,]+)\s+rows?,\s+([0-9,]+)\s+fields?,\s+([0-9,]+)-byte",
            text,
        ):
            add({
                "kind": "dbc",
                "path": "DBFilesClient/%s.dbc" % m.group(1),
                "rows": strip_commas(m.group(2)),
                "fields": strip_commas(m.group(3)),
                "record_size": strip_commas(m.group(4)),
                "page": page,
            })
        for m in re.finditer(
            r"`(?:DBFilesClient\\\\)?([A-Za-z0-9_]+)\.dbc`\s+\(([0-9,]+)\s+rows?,\s+([0-9,]+)\s+fields?,\s+([0-9,]+)-byte",
            text,
        ):
            add({
                "kind": "dbc",
                "path": "DBFilesClient/%s.dbc" % m.group(1),
                "rows": strip_commas(m.group(2)),
                "fields": strip_commas(m.group(3)),
                "record_size": strip_commas(m.group(4)),
                "page": page,
            })
        # characters.md and appendix measured tables.
        for line in text.splitlines():
            if not line.startswith("|"):
                continue
            cells = [c.strip().strip("`") for c in line.strip().strip("|").split("|")]
            if len(cells) >= 4 and cells[0].endswith(".dbc") and cells[1].replace(",", "").isdigit():
                name = cells[0].replace("\\\\", "\\").split("\\")[-1]
                add({
                    "kind": "dbc",
                    "path": "DBFilesClient/%s" % name,
                    "rows": strip_commas(cells[1]),
                    "fields": strip_commas(cells[2]),
                    "record_size": strip_commas(cells[3]),
                    "page": page,
                })
            if (
                len(cells) >= 6
                and cells[0].replace("\\\\", "\\").endswith(".dbc")
                and cells[1] == "WDBC"
                and cells[2].isdigit()
            ):
                name = cells[0].replace("\\\\", "\\").split("\\")[-1]
                add({
                    "kind": "dbc",
                    "path": "DBFilesClient/%s" % name,
                    "rows": int(cells[2]),
                    "fields": int(cells[3]),
                    "record_size": int(cells[4]),
                    "string_block": int(cells[5]),
                    "page": page,
                })
        if "22,357 rows and 173 fields" in text:
            add({
                "kind": "dbc",
                "path": "DBFilesClient/Spell.dbc",
                "rows": 22357,
                "fields": 173,
                "page": page,
            })
        if "string block is 1 byte" in text and "SpellVisual.dbc" in text:
            add({
                "kind": "dbc",
                "path": "DBFilesClient/SpellVisual.dbc",
                "rows": 2165,
                "fields": 16,
                "record_size": 64,
                "string_block": 1,
                "page": page,
            })

    claims.append({
        "kind": "toc",
        "path": "Interface/FrameXML/FrameXML.toc",
        "interface": 11200,
        "page": "ui.md",
    })
    claims.append({
        "kind": "client",
        "version": "1.12.1.5875",
        "build": 5875,
        "storage": "mpq",
        "locale": "enUS",
        "page": "README.md",
    })
    claims.append({
        "kind": "map_row0",
        "path": "DBFilesClient/Map.dbc",
        "id": 0,
        "directory": "Azeroth",
        "name": "Eastern Kingdoms",
        "instance_type": 0,
        "parent": -1,
        "loading_screen": 4,
        "page": "formats.md",
    })
    # Archives named in archives.md.
    arch = (WIKI / "archives.md").read_text(encoding="utf-8")
    for m in re.finditer(r"^\| `([^`]+\.MPQ)` \|", arch, re.M):
        claims.append({"kind": "archive", "name": m.group(1), "page": "archives.md"})
    return claims


def main():
    cat = Catalog()
    for path in sorted(WIKI.glob("*.md")):
        parse_page(cat, path)
    # Drop data claims with no address and null from is fine.
    payload = {"version": 1, "claims": cat.claims}
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")
    files = {"version": 1, "claims": file_claims()}
    FILE_OUT.write_text(json.dumps(files, indent=2) + "\n", encoding="utf-8")
    kinds = {}
    for c in cat.claims:
        kinds[c["kind"]] = kinds.get(c["kind"], 0) + 1
    print("claims", len(cat.claims), kinds)
    print("file claims", len(files["claims"]))
    print(OUT)
    print(FILE_OUT)


if __name__ == "__main__":
    main()
