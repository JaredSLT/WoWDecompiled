# ENGINE_Source_gx_CGxDevice

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00591460` | `CGxBuf_Init` | 61 | Fills the 0x20-byte buffer with the pool, the two counts, a byte size of their product, and the usage argument, sets the byte at +0x1d, clears the link and the other flag bytes, and returns nothing with no failure path. |
| `0x00591540` | `GxTex_InitDupFmt` | 87 | Returns the texture after clearing the header, calling CGxDevice_PackFlagsClampAc on +0x3c, and then GxTex_FillDesc, which replaces +0x3c and stores one caller value at both +0x34 and +0x38; there is no failure path. |
| `0x005915a0` | `GxTex_InitFull` | 96 | Returns the texture after the same header clear and CGxDevice_PackFlagsClampAc write at +0x3c as the short initializer, then passes all nine caller dwords through GxTex_FillDesc, which overwrites +0x3c; there is no failure path. |
| `0x00591600` | `GxTex_FillDesc` | 113 | Writes the texture flag bytes, the two 0xffff words, the duplicated dimension fields, and the remaining descriptor dwords through +0x48, then returns nothing; it has no callee and no failure path. |
| `0x00594320` | `CGxPool_Init` | 72 | Fills the 0x34-byte pool with the caller fields, an empty link sentinel at +0x24, and the name pointer, and returns that pool to CGxDevice::CreatePool with no failure path. |
| `0x00594370` | `CGxPool_LinkBuf` | 98 | Unlinks the buffer node when it is already linked, inserts it at the pool list head at +0x24, stores the pool at buffer+8, and uses the sentinel itself when the buffer pointer is 0, with no separate failure return. |
| `0x005944a0` | `CGxDevice::CreateBuf` | 87 | Returns the buffer from CGxBuf_Init after a 0x20-byte allocation at CGxDevice.cpp line 0x7bb and links it with CGxPool_LinkBuf, and on allocation failure links a null buffer and returns 0. |
| `0x005947a0` | `CGxDevice::CreatePool` | 157 | Returns the pool after allocating 0x34 bytes at CGxDevice.cpp line 0x82d, initializing it with CGxPool_Init, and linking it at device+0x26a8, or links and returns 0 when the allocation fails. |
| `0x00594980` | `CGxDevice::CreateTexDupFmt` | 254 | Returns 1 after allocating 0x54 bytes at CGxDevice.cpp line 0x851, initializing the texture with GxTex_InitDupFmt, linking it, and adding the byte size from CGxDevice_TexMipByteSize, and still returns 1 when the allocation is 0. |
| `0x00594a80` | `CGxDevice::CreateTex` | 266 | Returns 1 after allocating 0x54 bytes at CGxDevice.cpp line 0x86b, initializing the texture with GxTex_InitFull, linking it on the same list as the short create, and adding the CGxDevice_TexMipByteSize size, including when the allocation is 0. |
| `0x00594fd0` | `CGxDevice::CreateQuery` | 154 | Stores a 0x10-byte record from GxQuery_Init, allocated at CGxDevice.cpp line 0x948, through the out pointer and links it on the query list, and stores 0 when the allocation fails. |
| `0x00595110` | `GxQuery_Init` | 25 | Sets the record's first, third, and fourth dwords to 0, stores the caller type in the second dword, and returns nothing; it has no callee and no failure path. |
