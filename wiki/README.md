# WoW client wiki

This wiki explains how the World of Warcraft client is put together, so a programmer can write a replacement that reads the same install. The first volume is vanilla, build 1.12.1.5875. Later clients are listed in [other-clients.md](other-clients.md) and are not traced yet.

The notes come from three places:

- Ghidra 12.1 on `WoW.exe` from `/run/media/deckardcain/NVME1/WoW/clients/World-of-Warcraft-1.12.1`. The image base is `0x00400000`. Addresses in the vanilla pages are virtual addresses in that image. The project is `ghidra/WoW1121` in this tree, built from the copy at `ghidra/WoW.exe`.
- The files in that install, opened with LibWoW (`wow-info`, `wow-cat`).
- The log the same install wrote under `Logs/` the last time it ran.

The pages describe behavior in original prose. They do not paste the decompiler. Assert paths and `Usage:` strings are quoted only as labels the binary itself contains.

## What a replacement has to do

A drop-in client for this install has to:

1. Find `Data\`, open the MPQ archives in the client's priority order, and read files out of that chain.
2. Load `Config.wtf`, `realmlist.wtf`, and `Wow.ini`, and honor the startup switches.
3. Load `DBFilesClient` tables and check the `WDBC` header.
4. Build the glue UI from `Interface\GlueXML`, then the game UI from `Interface\FrameXML` and `Interface\AddOns`.
5. Open a window, pick the OpenGL or D3D9 device, and decode BLP textures.
6. Stream map, model, and WMO files as the camera moves.
7. Play sound through an FMOD-shaped file callback fed by the archives.
8. Log in, list realms and characters, and enter a map.

Those steps are specified in the vanilla pages, including the login exchange and the world header cipher in [vanilla-1.12.1/protocol.md](vanilla-1.12.1/protocol.md). Warden scan responses are not specified. A server that does not send them needs nothing extra from the client.

## How the vanilla trace was made

Ghidra 12.1 headless imported `ghidra/WoW.exe` as a 32-bit Windows PE (`x86:LE:32:default`, Windows cspec) and ran the default analyzers. The project is `ghidra/WoW1121`. `tools/ghidra/extract_claims.py` turns machine-checkable sentences into `ghidra/claims.json` and `ghidra/file-claims.json`. `tools/ghidra/ApplyWiki.java` labels a function only when a claim names it. `tools/ghidra/VerifyWiki.java` checks every claim against the program and writes `ghidra/verify/wiki.txt`. `tools/ghidra/check_files.py` checks the file claims against this install with LibWoW and writes `ghidra/verify/files.txt`. The current reports are 1389 program claims and 37 file claims, both with no failures. Those 1389 claims are the backtick address sentences in the top-level `wiki/vanilla-1.12.1/*.md` pages. `extract_claims.py` globs only that directory. A passing claim is an address, a size, or a call the executable matches. It is not proof the whole client is specified. Catalog rows are not those claims. 59 of 69 `re*.md` pages contain zero backticks, including `re2` through `re9`, so those pages are not in the 1389. The old address table that named network functions from a different tree has been replaced by the handlers this executable's own strings and calls support.

LibWoW lives at `/home/deckardcain/Desktop/LibWoW`. `wow_client_open` already opens an MPQ install. The replacement notes say where its archive order matches this client and where it does not.
