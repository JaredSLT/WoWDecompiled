# WoW_Source_ObjectAlloc

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00463720` | `CObjectHeap_MoveSlot0xc` | 41 | Copies three dwords, twelve bytes, from the source slot onto the destination, clears the source's first two dwords so the pointer is not owned twice, leaves the third source dword intact, and returns with no failure path. |
| `0x00463840` | `ObjectAlloc_ReleaseIndex` | 66 | Decrements the live index count, writes the released index into the free-index array at that slot, and when the count reaches 0 frees the slab through SMem3_FreeLockedAlways1 at ObjectAlloc.cpp line 0xdd and clears the base pointer; it returns nothing. |
| `0x00463d00` | `CObjectHeap::FreeSlots` | 79 | Frees each live slot pointer at stride 0xc through SMem3_FreeLockedAlways1 at IObjectAlloc.h line 0x1b, then frees the array at +8 through SMem3_FreeLockedAlways1 with the CObjectHeap RTTI, and returns; a null pointer skips that free and there is no failure return. |
| `0x00463d50` | `IObjectAlloc_DeleteNode` | 55 | Frees a nonzero pointer at offset 0 through SMem3_FreeLockedAlways1 at IObjectAlloc.h line 0x1b, and when flag bit 0 is set also deletes this through SMem3_FreeLockedAlways1 with the delete tag and size 0xffffffff, then returns this; the callee result is ignored. |
| `0x00463d90` | `CObjectHeap::Grow0xc` | 321 | When the added count exceeds the capacity, rounds the new capacity, frees dropped slot pointers, and reallocates count times 0xc through SMem3_ReallocCopyZeroTail, copying with CObjectHeap_MoveSlot0xc only if that returns 0 and SMem3_AllocThenZeroIfFlag8 supplies the block; a large enough capacity returns without allocating. |
| `0x004640a0` | `CObjectHeap::Assign0xc` | 153 | Frees existing slot pointers through SMem3_FreeLockedAlways1, reallocates the requested count times 0xc through SMem3_ReallocCopyZeroTail with the CObjectHeap RTTI, move-copies each slot with CObjectHeap_MoveSlot0xc, stores the count, and returns; a zero count with a null array skips the realloc. |
