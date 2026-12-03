# NTempest C3Vector

This page explains the NTempest::C3Vector container for a clean-room reader. The executable is WoW.exe 1.12.1.5875. This is the container object, not a claim that every offset on [layouts.md](layouts.md) belongs to this type. A larger object can carry the same name while using other displacements. The name index is [class-map.md](class-map.md). This page is not a vtable.

## Fields

The element is 12 bytes, three 32-bit words. Object fields, in order: capacity at 0, count at 4, storage pointer at 8, step at 12.

## Grow

Grow adds the argument to count to get the needed capacity. It does not write count. If capacity is already at least that need, it returns without touching the heap.

Rounding runs only when the round flag is set. When that flag is set and step is 0 and the need is below 21, the step used for rounding is the highest power of two less than or equal to the need, and that value is not stored. When the need is 21 or more and step is 0, step is stored as 21 and used as the modulus. A step that is already nonzero is the modulus. Need is then rounded up to a multiple of that step. If the round flag is clear, the need stays the sum of the argument and count. Capacity becomes that value.

The new block is that need-capacity times 12 bytes, tagged with this type, alignment 16 on the reallocating call. If that realloc returns a block, the old block is not freed again. If it returns null, a fresh block is allocated, the minimum of count and the new capacity is how many elements are copied as three words each, and the old block is freed.

## Assign

Assign writes capacity to the requested count first. A zero count with a null storage pointer does not call the heap. Otherwise it reallocates count times 12 bytes with alignment 0, copies that many 12-byte elements from the source when the count is nonzero, then writes count.

## Free storage

Free storage frees the pointer at +8 when it is non-null and does not clear the field.

The compilable form is src/c3vec, and the rest of the client is not ported.
