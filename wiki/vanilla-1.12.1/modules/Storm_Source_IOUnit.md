# Storm_Source_IOUnit

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x0066d340` | `IOAlignUnit::Construct` | 317 | Builds an aligned block cache of the requested count, rounding the end and the base through __alldiv, __allmul, and __allrem, grows the entry array when it is short, and returns this. |
| `0x0066d4b0` | `IOAlignUnit::Destroy` | 62 | Calls Slot16Array_HeapSortThenValidate, frees the aligned allocation and the IOCacheEntry array through SMem3_FreeLockedAlways1, switches the vtable to the base, and returns nothing. |
| `0x0066dfe0` | `IOARC4Unit::Construct` | 83 | Stores the size and context, sets the IOARC4Unit vtable, initializes the 256-byte state through Sbox256_IdentityThenSwapByKeyLen, allocates the working buffer through SMem3_AllocThenZeroIfFlag8, and returns this. |
| `0x0066e070` | `IOARC4Unit::Destroy` | 66 | Frees the working buffer through SMem3_FreeLockedAlways1, zeroes the 256-byte state, switches the vtable to the base, and returns nothing. |
