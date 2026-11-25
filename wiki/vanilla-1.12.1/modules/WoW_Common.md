# WoW_Common

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x0047aca0` | `TextureCache_AllocTCacheEntry` | 197 | If the global pool is null, 0x006462e0 allocates 8 bytes and 0x00463920 registers TCACHEENTRY, then 0x00463a60's entry is returned with a dword at +0xc0 and, if the pool flag is 0, zero links, a null pointer at +0x18, 2 at +0x24, 1 at +0x2c, an empty name at +0x38, and refcount 0 at +0xbc; a null alloc leaves the global null, and a 0 from 0x00463a60 returns before those stores. |
| `0x00692ce0` | `AaBsp_CopyNodes` | 185 | Allocates and copies the source BSP's 0x10-byte nodes and uint16 indices through 0x006462e0, then copies the six dwords at +0x4c onto the destination; it returns nothing, and a null allocation is stored and then used by the copy loops. |
| `0x00692df0` | `AaBsp_Build` | 295 | Allocates the 0x100000 node pool, 0x80000 index pool, and 0x400000 scratch pool through 0x006462e0, fills triangle ids 0 through param_5/3 minus 1, and builds the tree through 0x00693190; it returns nothing, and a null pool is still passed into that build. |
| `0x00693080` | `AaBsp_Free` | 154 | When 0x00ca03e4 is set, calls 0x00693e20 for every node whose low byte has bit 2 set, then frees the node, index, and scratch buffers through 0x00646430 when they are owned; it returns nothing, and a null buffer skips that free. |
| `0x00693e20` | `AaBsp_ClearNodeCache` | 89 | Hashes the key through 0x00693d40, scans eight dwords at bucket times 0x20, and on a hit zeros that dword and the 0x918 dwords at +0x1000 plus the slot times 0x2460; a miss returns without writing. |
