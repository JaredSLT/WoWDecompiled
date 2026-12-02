# WoWDecompile

This tree is the map of the World of Warcraft 1.12.1.5875 client, and the start of a compilable reconstruction. The client has not been recreated. There is no `clients/` tree. The root `CMakeLists.txt` builds pure C for the WDBC container, the locale field, the C3Vector container, two UI scales, and a set of small flag, list, and frame helpers taken from this executable. It is not a game client. `ghidra/decompiled/` is a map of `WoW.exe`, not source to compile.

Read [How to read this client](wiki/vanilla-1.12.1/guide/00-read-this.md) first.

The vanilla notes are [wiki/vanilla-1.12.1](wiki/vanilla-1.12.1/README.md). The catalog is `ghidra/symbols.json`, with one row per function under [wiki/vanilla-1.12.1/modules](wiki/vanilla-1.12.1/modules/README.md). Class descriptors and pointer runs are under [wiki/vanilla-1.12.1/catalog](wiki/vanilla-1.12.1/catalog/README.md). The Ghidra project is `ghidra/WoW1121`. See [ghidra/README.md](ghidra/README.md).

Source under [src/](src/README.md) is not written yet. What is still open is [gaps.md](wiki/vanilla-1.12.1/gaps.md).

`ghidra/decomp-work/` and `ghidra/WoW1121.pre-recover/` are stale copies. `.gitignore` excludes them, and `refs/`. Do not copy them back over `ghidra/WoW1121`.
# WoWDecompiled
