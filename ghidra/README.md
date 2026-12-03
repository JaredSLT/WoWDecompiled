# Ghidra project for WoW.exe 1.12.1.5875

The program is the copy at `ghidra/WoW.exe`. It is the install's `WoW.exe` from `/run/media/deckardcain/NVME1/WoW/clients/World-of-Warcraft-1.12.1`. Size 4,775,986 bytes. SHA-256 `b4756d38ef207c02ed651f4952bd89a70b4857b73a33413339e1b285b28d2dc7`. Image base `0x00400000`. Language `x86:LE:32:default`, compiler spec `windows`.

The project directory is `ghidra/WoW1121`. The project name is `WoW1121`. The program inside it is `/WoW.exe`. Default analysis has already been saved.

## Open the GUI

From a shell, with this tree as the working directory:

```
/home/deckardcain/ghidra-12.1/ghidraRun
```

Choose the project directory `ghidra/WoW1121` (the folder that contains `WoW1121.gpr`). Open `/WoW.exe`. Do not import another copy, and do not open a project outside this tree.

## Check the wiki again

```
python3 tools/ghidra/extract_claims.py
python3 tools/ghidra/check_files.py
/home/deckardcain/ghidra-12.1/support/analyzeHeadless ghidra/WoW1121 WoW1121 \
  -process WoW.exe -noanalysis -scriptPath tools/ghidra \
  -postScript ApplyWiki.java "$PWD/ghidra/claims.json" \
  -postScript VerifyWiki.java "$PWD/ghidra/claims.json" "$PWD/ghidra/verify/wiki.txt" \
  -scriptlog ghidra/verify/script.log
```

`ghidra/verify/wiki.txt` is the program result. A thrown script still leaves the shell status at 0, so read that file. `ghidra/verify/files.txt` is the install result. `tools/ghidra/import.sh` rebuilds the project from `ghidra/WoW.exe` only when the project is missing, or when you pass `--force`.

`tools/ghidra/GapQuery.java` and `tools/ghidra/Inspect.java` print xrefs, calls, and strings for a follow-up. They are not part of the pass above.

## Names

`ghidra/symbols.json` is the catalog. It has one row for each of the 38,670 functions. The function index, the decompiled listings, and the live project use those names. ApplySymbols on 2026-11-24 labeled 1667 and left 37003 unchanged. VerifySymbols complete then checked 38670 with 0 failures. The report is `ghidra/verify/symbols-complete.txt`. A catalog name that contains `::` or `@` is stored in Ghidra with those characters turned into underscores. There are 194 `::` names and 5 `@` names, and no other name conflicts. A fresh index dump is `ghidra/index/`. It reports 38,670 functions and 0 default names. Callers and callees are `functions.jsonl`, strings are `strings.jsonl` (12,081), and globals are `globals.jsonl` (60,588). `ghidra/index/rtti.jsonl` lists the 346 type descriptors labeled in the project. `ghidra/index/vtables.jsonl` is empty: no complete-object locator points at those descriptors. The 184 pointer runs are `ghidra/index/pointer-tables.jsonl`.

`ghidra/decompiled/<hex>/<address>.c` is a listing of this executable. The filename stays the address. The function name in the file is the live project name. Do not compile these files into a client.

The human reading order is `wiki/vanilla-1.12.1/guide/00-read-this.md`. Generated one-line rows for every catalogued function are `wiki/vanilla-1.12.1/modules/`.

## Which report is current

`ghidra/verify/coverage.log` is the 2026-10-15 log. Its last lines still show thousands of default names. `ghidra/verify/symbols-complete.txt` and `ghidra/naming/census.md` supersede it: 38670 functions, complete, 0 failures.

`ghidra/verify/boundaries.md` is the size report. The index has no size-0 function. Twenty-six catalog rows had omitted `size`; those sizes were copied from `functions.jsonl` after the report. Every catalog size that was already present matched the index.

`ghidra/decomp-work/` (`b0` through `b3`) and `ghidra/WoW1121.pre-recover/` are stale copies. `.gitignore` excludes them. Do not copy them back over `ghidra/WoW1121`.
