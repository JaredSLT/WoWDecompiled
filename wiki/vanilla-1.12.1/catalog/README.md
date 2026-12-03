# Catalog

This directory is the part of the Ghidra record that is not a behavior chapter.

- Every function is one row under [modules](../modules/README.md): address, catalog name, size, and the one-sentence summary stored on the function. Structural catalog names that still start with `Store`, `DAT_`, or `thunk_` are labels for bytes. They are not recovered game systems. `Code_` and `RetOnly` are gone.
- [Class and struct descriptors](rtti.md) are the MSVC type names in this executable. [class-map.md](class-map.md) is the RTTI name-tag index. [layouts.md](layouts.md) is the displacements those tagged functions use. It is not a field layout of each class. [c3vector.md](c3vector.md) is the container at that name: capacity, count, a pointer to 12-byte elements, and step. `tools/ghidra/build_class_map.py` generates the class map from name immediates. `ghidra/index/vtables.jsonl` is empty: 346 descriptors exist, and no complete-object locator points at them.
- [Function-pointer runs](pointer-tables.md) are the unlabeled pointer tables. A pointer run is not paired with a class unless [class-map.md](class-map.md) says a listing mentioned that run.
- Callers and callees are ghidra/index/functions.jsonl. The 12,081 strings are ghidra/index/strings.jsonl. The 60,588 globals are ghidra/index/globals.jsonl.

Read [How the game works](../guide/00-read-this.md) for the order a replacement runs. Use the module tables when you need the function that implements a step. The decompiled files under ghidra/decompiled/ are a map of this executable, not source to compile.

Globals that Ghidra did not give a purpose still use a DAT_ label. When a function only copies or stores one of those globals, its name says which addresses. Fields the executable never names stay unnamed.

Maiev.mod is not in this project. Shader program text is not printed. The pages do not say how to produce a signature the client accepts.
