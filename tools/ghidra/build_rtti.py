#!/usr/bin/env python3
"""Write ghidra/index/rtti.jsonl from the type descriptors in WoW.exe.

The descriptor is the dword before the .?AV or .?AU name. That dword is the
type_info vftable. This does not pair a descriptor with a vtable: the image
has no complete-object locator pointing at these descriptors.
"""

import json
import re
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "ghidra" / "WoW.exe"
OUT = ROOT / "ghidra" / "index" / "rtti.jsonl"
IMAGE_BASE = 0x400000
VFTABLE = 0x007FFE70


def read_ident(text, index):
    end = index
    while end < len(text) and (text[end].isalnum() or text[end] == "_"):
        end += 1
    return text[index:end], end


def parse_name(text, index):
    """One MSVC qualified name. Returns the readable text and the next index."""
    if text.startswith("?$", index):
        index += 2
        name, index = read_ident(text, index)
        args = []
        if index < len(text) and text[index] == "@":
            index += 1
            while index < len(text) and not text.startswith("@@", index):
                if text[index] in {"V", "U"}:
                    index += 1
                    arg, index = parse_name(text, index)
                    args.append(arg)
                elif text[index] == "$":
                    index += 1
                    while index < len(text) and text[index] != "@":
                        index += 1
                    if text.startswith("@", index) and not text.startswith("@@", index):
                        index += 1
                else:
                    break
            if text.startswith("@@", index):
                index += 2
        shown = [arg for arg in args if arg]
        return (name + "<" + ", ".join(shown) + ">") if shown else name, index
    ident, index = read_ident(text, index)
    scopes = [ident] if ident else []
    while text.startswith("@", index) and not text.startswith("@@", index):
        index += 1
        if index >= len(text) or text[index] in "@$":
            break
        part, index = parse_name(text, index)
        if part:
            scopes.append(part)
    if text.startswith("@@", index):
        index += 2
    if not scopes:
        return "", index
    return "::".join(reversed(scopes)), index


def readable(mangled):
    body = mangled[4:] if mangled.startswith(".?A") else mangled
    text, _index = parse_name(body, 0)
    return text or mangled


def label_for(text):
    raw = "".join(ch if ch.isalnum() else "_" for ch in text)
    raw = re.sub(r"_+", "_", raw).strip("_")
    if not raw:
        raw = "Type"
    if raw[0].isdigit():
        raw = "T_" + raw
    return ("RTTI_" + raw)[:80]


def main():
    data = IMAGE.read_bytes()
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    coff = pe + 4
    nsect = struct.unpack_from("<H", data, coff + 2)[0]
    opt = coff + 20
    opt_size = struct.unpack_from("<H", data, coff + 16)[0]
    image_base = struct.unpack_from("<I", data, opt + 28)[0]
    sections = []
    for index in range(nsect):
        off = opt + opt_size + index * 40
        name = data[off:off + 8].split(b"\x00")[0].decode()
        vsize, va, rawsize, raw = struct.unpack_from("<IIII", data, off + 8)
        sections.append((name, va, raw, rawsize))

    def off_to_va(file_off):
        for _name, va, raw, rawsize in sections:
            if raw <= file_off < raw + rawsize:
                return image_base + va + (file_off - raw)
        return None

    rows = []
    used = set()
    start = 0
    while True:
        at = data.find(b".?A", start)
        if at < 0:
            break
        if data[at:at + 4] not in (b".?AV", b".?AU"):
            start = at + 1
            continue
        end = data.find(b"\x00", at)
        mangled = data[at:end].decode("ascii", "replace")
        va = off_to_va(at)
        desc = va - 8
        vft = struct.unpack_from("<I", data, at - 8)[0]
        if vft != VFTABLE:
            start = at + 4
            continue
        kind = "class" if mangled.startswith(".?AV") else "struct"
        text = readable(mangled)
        label = label_for(text)
        number = 2
        while label.lower() in used:
            suffix = "_%d" % number
            label = (label_for(text)[:80 - len(suffix)] + suffix)
            number += 1
        used.add(label.lower())
        rows.append({
            "addr": "0x%08x" % desc,
            "label": label,
            "kind": kind,
            "readable": text,
            "mangled": mangled,
        })
        start = at + 4
    rows.sort(key=lambda row: int(row["addr"], 16))
    OUT.write_text("".join(json.dumps(row) + "\n" for row in rows), encoding="utf-8")
    print("rtti", len(rows), "classes", sum(1 for row in rows if row["kind"] == "class"),
          "structs", sum(1 for row in rows if row["kind"] == "struct"))


if __name__ == "__main__":
    main()
