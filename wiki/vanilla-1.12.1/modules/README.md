# Module map

The tables in this directory are generated from ghidra/symbols.json. Do not edit them. check_symbols.py rewrites every file here except this one.

Each row is one function: address, catalog name, size, and the one-sentence summary. Start with the guide if you want the order the game runs. Use these tables when you need every function that was attributed to a source file.

The assert paths still split the executable into three trees.

- Storm. Archive IO, threads, strings, and the big-integer helpers. Files whose names start with Storm_.
- engine. The OS layer, gx devices, images, fonts, the file cache, and Lua. Files whose names start with ENGINE_, Engine_, or engine_.
- WoW. Glue, FrameXML, objects, maps, net, databases, and sound. Files whose names start with WoW_.

Import thunks are grouped by DLL: KERNEL32, USER32, GDI32, ADVAPI32, WSOCK32, WININET, WINMM, SHELL32, COMCTL32, IMM32, OPENGL32, fmod, and DivxDecoder. crt.md is the C runtime. unassigned.md holds the 34,166 catalog rows that had no assert path and no page. The other 4,504 rows are split across the remaining generated files.

A generated file whose name contains + was attributed to more than one assert path. boot.md, loop.md, graphics.md, and the re-*.md files in this directory are the catalog rows whose page field points at that measurement page. They are not the prose chapters.

38,670 functions are in the catalog, one for every function in the live project. None of them still have a default name. A catalog name that contains :: or @ is stored in Ghidra with those characters turned into underscores. The table keeps the catalog spelling. The listing for address 0x00ABCDEF is ghidra/decompiled/AB/00ABCDEF.c. Callers, callees, globals, and strings are the jsonl files under ghidra/index/. Class and struct descriptors, and the unlabeled pointer runs, are under [catalog](../catalog/README.md).
