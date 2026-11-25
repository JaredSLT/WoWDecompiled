# ENGINE_Source_gx_CGxDeviceOpenGL

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x0058da50` | `VboBroker_BaseConstruct` | 9 | Sets the object vtable to the table at 0x00809ad0 and returns; there is no failure path, and the only caller VboBroker_Construct replaces that vtable before filling broker rows. |
| `0x0058dab0` | `VboBroker_Construct` | 356 | Returns the broker after VboBroker_BaseConstruct, building slot rows from size 0xc through the caller maximum, logging each row and the KB total through RetOnly_37, and clearing the bound target; it has no failure return. |
| `0x0058dd70` | `CGxDeviceOpenGl::New` | 563 | Returns the OpenGL device after SMem3_AllocThenZeroIfFlag8 allocates 0x3ab4 bytes at CGxDeviceOpenGl.cpp line 0x494, CGxDevice::Construct builds the base, and CGxDevice::CreateStreamPools plus CGxDevice::CreateStreamBufs create the streams, or returns 0 when the allocation fails. |
| `0x0058e7e0` | `CGxDeviceOpenGl::CreatePoolAPI` | 287 | Stores a broker from VboBroker_Construct, an API buffer name, or a SMem3_AllocThenZeroIfFlag8 block at pool+0x14, stores 0 when the broker allocation fails, and logs the CreatePoolAPI glGenBuffersARB failure and returns when the generated name is 0. |
| `0x0058e900` | `CGxDeviceOpenGl::PoolFree` | 204 | Clears lock bytes through CGxDeviceOpenGl_Pool_ClearFlag1c, then destroys the broker, deletes the API name, or frees the system block with SMem3_FreeLockedAlways1 at CGxDeviceOpenGl.cpp line 0x7ac, and sets pool+0x14 to 0; a null pool or null backing returns without a free. |
| `0x0058ea30` | `CGxDeviceOpenGl::PoolSizeSet` | 203 | On the broker flag it only clears locks and stores the new size; the API flag reuploads that size, and otherwise it logs PoolSizeSet Tried to free NULL or frees the old block at line 0x7eb, replaces it with SMem3_AllocThenZeroIfFlag8, and stores the new size even when that allocation returns 0. |
