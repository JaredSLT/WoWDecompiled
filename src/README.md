# Source

This tree is pure C. Ported so far: the WDBC container (`src/wdbc`), the eight-slot locale field (`src/locale`), the C3Vector container (`src/c3vec`), two checked scales (`src/uimath`), the intrusive-list sentinel and hash-size clamp (`src/listsent`), update-mask, idle, and explored-zone bits (`src/objbits`), movement and material flags (`src/movebits`), and the frame-parent walk plus swing-lag gap (`src/framebits`). `ghidra/decompiled/` is not source.

Game methods at large are not ported. `src/storm`, `src/engine`, and `src/wow` methods are not ported. Empty headers are not added ahead of a type.

The skeleton is the class map, [class-map.md](../wiki/vanilla-1.12.1/catalog/class-map.md). It is an index of RTTI name tags, not recovered field layouts.
