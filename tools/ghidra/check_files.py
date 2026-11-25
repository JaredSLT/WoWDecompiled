#!/usr/bin/env python3
"""Check ghidra/file-claims.json against the 1.12.1 install via LibWoW."""

import json
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CLAIMS = ROOT / "ghidra" / "file-claims.json"
REPORT = ROOT / "ghidra" / "verify" / "files.txt"
INSTALL = Path("/run/media/deckardcain/NVME1/WoW/clients/World-of-Warcraft-1.12.1")
WOW_CAT = Path("/home/deckardcain/Desktop/LibWoW/build/tools/wow-cat")
WOW_INFO = Path("/home/deckardcain/Desktop/LibWoW/build/tools/wow-info")


def run(cmd):
    return subprocess.run(cmd, check=False, capture_output=True)


def cat(path):
    proc = run([str(WOW_CAT), str(INSTALL), path])
    if proc.returncode != 0:
        alt = path.replace("/", "\\")
        proc = run([str(WOW_CAT), str(INSTALL), alt])
    return proc


def u32(buf, off):
    return struct.unpack_from("<I", buf, off)[0]


def i32(buf, off):
    return struct.unpack_from("<i", buf, off)[0]


def cstr(block, off):
    if off < 0 or off >= len(block):
        return ""
    end = block.find(b"\x00", off)
    if end < 0:
        end = len(block)
    return block[off:end].decode("latin1", "replace")


def main():
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    data = json.loads(CLAIMS.read_text(encoding="utf-8"))
    failures = []
    checked = 0
    cache = {}

    def load(path):
        if path not in cache:
            proc = cat(path)
            cache[path] = proc.stdout if proc.returncode == 0 else None
            if proc.returncode != 0:
                cache[path + ":err"] = proc.stderr.decode("utf-8", "replace")[:200]
        return cache[path]

    for claim in data["claims"]:
        checked += 1
        kind = claim["kind"]
        page = claim.get("page", "?")
        if kind == "client":
            proc = run([str(WOW_INFO), str(INSTALL)])
            text = proc.stdout.decode("utf-8", "replace")
            if proc.returncode != 0:
                failures.append(page + ": wow-info failed")
                continue
            if claim["version"] not in text and str(claim["build"]) not in text:
                failures.append(page + ": version not in wow-info: " + text.strip())
            if claim["storage"] not in text:
                failures.append(page + ": storage not " + claim["storage"])
            if claim["locale"] not in text:
                failures.append(page + ": locale not " + claim["locale"])
        elif kind == "archive":
            data_dir = INSTALL / "Data"
            names = {p.name.lower(): p.name for p in data_dir.iterdir()} if data_dir.is_dir() else {}
            if claim["name"].lower() not in names and claim["name"] != "speech2.MPQ":
                # speech2 is optional and absent on this install.
                if "not present" not in claim["name"]:
                    failures.append(page + ": missing archive " + claim["name"])
        elif kind == "toc":
            blob = load(claim["path"])
            if blob is None:
                failures.append(page + ": cannot read " + claim["path"])
                continue
            text = blob.decode("latin1", "replace")
            needle = "## Interface: %d" % claim["interface"]
            if needle not in text:
                failures.append(page + ": toc missing " + needle)
        elif kind == "dbc":
            blob = load(claim["path"])
            if blob is None:
                failures.append(page + ": cannot read " + claim["path"])
                continue
            if len(blob) < 20 or blob[:4] != b"WDBC":
                failures.append(page + ": " + claim["path"] + " is not WDBC")
                continue
            rows, fields, rec, sblock = u32(blob, 4), u32(blob, 8), u32(blob, 12), u32(blob, 16)
            if rows != claim["rows"] or fields != claim["fields"]:
                failures.append(
                    "%s: %s rows/fields %d/%d wanted %d/%d"
                    % (page, claim["path"], rows, fields, claim["rows"], claim["fields"])
                )
            if "record_size" in claim and rec != claim["record_size"]:
                failures.append(
                    "%s: %s record %d wanted %d" % (page, claim["path"], rec, claim["record_size"])
                )
            if "string_block" in claim and sblock != claim["string_block"]:
                failures.append(
                    "%s: %s string block %d wanted %d"
                    % (page, claim["path"], sblock, claim["string_block"])
                )
        elif kind == "map_row0":
            blob = load(claim["path"])
            if blob is None or len(blob) < 20 or blob[:4] != b"WDBC":
                failures.append(page + ": Map.dbc unreadable")
                continue
            rows, fields, rec, sblock = u32(blob, 4), u32(blob, 8), u32(blob, 12), u32(blob, 16)
            if fields != 42 or rec != 168:
                failures.append(page + ": Map.dbc shape %d/%d" % (fields, rec))
                continue
            row = blob[20 : 20 + rec]
            block = blob[20 + rows * rec : 20 + rows * rec + sblock]
            # ID, Directory, InstanceType, MapType, MapName_lang[9], Min, Max, Players,
            # unk*3, Parent, desc0[9], desc1[9], LoadingScreen, RaidOffset, Continent, trailing.
            if u32(row, 0) != claim["id"]:
                failures.append(page + ": Map row0 id %d" % u32(row, 0))
            directory = cstr(block, u32(row, 4))
            if directory != claim["directory"]:
                failures.append(page + ": Map directory %r" % directory)
            if u32(row, 8) != claim["instance_type"]:
                failures.append(page + ": Map instance type %d" % u32(row, 8))
            name = cstr(block, u32(row, 16))
            if name != claim["name"]:
                failures.append(page + ": Map name %r" % name)
            parent = i32(row, 16 * 4)
            if parent != claim["parent"]:
                failures.append(page + ": Map parent %d" % parent)
            loading = u32(row, 38 * 4)
            if loading != claim["loading_screen"]:
                failures.append(page + ": Map loading screen %d" % loading)
        else:
            failures.append(page + ": unknown file claim " + kind)

    # speech2 is documented as absent. Confirm that, and do not fail the archive row.
    speech2 = INSTALL / "Data" / "speech2.MPQ"
    if speech2.exists():
        failures.append("archives.md: speech2.MPQ is present; the page says it is not")

    lines = ["checked %d" % checked, "failures %d" % len(failures)] + failures
    REPORT.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print("\n".join(lines[:40]))
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
