# services-cache

The three functions in the manifest do not read an item, creature, quest, game object, NPC text, page text, guild, or pet-name record. The readers below are the functions that do. Catalog names and sizes for those readers are the `symbols.json` entries. Offsets are from the destination pointer each reader is given. A cache field is named only when this image names it. Empty string slots are unnamed.

## ItemStats_Read

`ItemStats_Read` at `0x007c9640`, catalog name `ItemStats_Read`, size 897. Returns void. No failure return.

Reads, in order, into the destination:

- uint32 at `+0`, uint32 at `+4`.
- Four C strings, cap `0x100`. Each is duplicated to a pointer at `+8`, `+0xc`, `+0x10`, `+0x14`. The path string is at `0x0087d95c`. An empty string after the first duplicates the previous string into a new pointer. The first empty string duplicates the empty buffer.
- Twenty uint32s at `+0x18`, `+0x1c`, `+0x20`, `+0x24`, `+0x28`, `+0x2c`, `+0x30`, `+0x34`, `+0x38`, `+0x3c`, `+0x40`, `+0x44`, `+0x48`, `+0x4c`, `+0x50`, `+0x54`, `+0x58`, `+0x5c`, `+0x60`, `+0x64`.
- Ten pairs. Pair `i` in `0..9` is a uint32 at `+0x68+i*4` and a uint32 at `+0x90+i*4`.
- Five triples. Triple `i` in `0..4` is a float at `+0xb8+i*4`, a float at `+0xcc+i*4`, and a uint32 at `+0xe0+i*4`.
- Seven uint32s at `+0xf4` through `+0x10c`.
- uint32 at `+0x110`, uint32 at `+0x114`, float at `+0x118`.
- Five iterations. Iteration `i` reads six uint32s at `+0x11c+i*4`, `+0x130+i*4`, `+0x144+i*4`, `+0x158+i*4`, `+0x16c+i*4`, `+0x180+i*4`.
- uint32 at `+0x194`.
- One C string, cap `0x400`. Nonempty duplicates it to the pointer at `+0x198`. Empty leaves `+0x198` unwritten.
- Fourteen uint32s at `+0x19c` through `+0x1d0`.

## CreatureStats_Read

`CreatureStats_Read` at `0x007c8120`, catalog name `CreatureStats_Read`, size 265. Returns void. No failure return.

Reads, in order:

- Four C strings, cap `0x100`, duplicated to pointers at `+0`, `+4`, `+8`, `+0xc`. Path string at `0x0087d8ac`. An empty string after the first duplicates the previous string.
- One C string, cap `0x100`, duplicated to the pointer at `+0x10`, including when the buffer is empty.
- Seven uint32s at `+0x14`, `+0x18`, `+0x1c`, `+0x20`, `+0x24`, `+0x28`, `+0x2c`.
- One byte stored as a bool at `+0x30` (nonzero becomes 1).
- One byte stored as a bool at `+0x31`.

## QuestCache_ReadPacket

`QuestCache_ReadPacket` at `0x006dbf60`, catalog name `QuestCache_ReadPacket`, size 536. Returns void. No failure return. Strings are written into the record, not stored as pointers.

Reads, in order:

- Fifteen uint32s at `+0` through `+0x38`.
- Four pairs. Pair `i` in `0..3` is a uint32 at `+0x3c+i*4` and a uint32 at `+0x4c+i*4`.
- Six pairs. Pair `i` in `0..5` is a uint32 at `+0x5c+i*4` and a uint32 at `+0x74+i*4`.
- uint32 at `+0x8c`, float at `+0x90`, float at `+0x94`, uint32 at `+0x98`.
- Four C strings, cap `0x7fffffff`, at `+0x9c`, `+0x29c`, `+0xa9c`, `+0x129c`.
- Four iterations. Iteration `i` reads four uint32s at `+0x149c+i*4`, `+0x14ac+i*4`, `+0x14bc+i*4`, `+0x14cc+i*4`.
- Four C strings, cap `0x7fffffff`, at `+0x14dc`, `+0x15dc`, `+0x16dc`, `+0x17dc`.

## GameObjectStats_Read

`GameObjectStats_Read` at `0x007c87c0`, catalog name `GameObjectStats_Read`, size 205. Returns void. No failure return.

Reads, in order:

- uint32 at `+0`, uint32 at `+4`.
- Four C strings, cap `0x100`, duplicated to pointers at `+8`, `+0xc`, `+0x10`, `+0x14`. Path string at `0x0087d8e8`. An empty string after the first duplicates the previous string.
- One C string, cap `0x100`, always duplicated to the pointer at `+0x18`.
- Twenty-four uint32s at `+0x1c` through `+0x78`.

## NPCText_Read

`NPCText_Read` at `0x007c9fa0`, catalog name `NPCText_Read`, size 308. Returns void. No failure return. Eight passes, `k` in `0..7`. Path string at `0x0087d994`.

Each pass reads:

- One float at `+k*4`.
- One C string, cap `0x400`. Empty stores 0 at the pointer `+0x20+k*8`. Nonempty duplicates it there. A previous pointer at that slot is freed first.
- One C string, cap `0x400`, stored the same way at `+0x24+k*8`.
- One uint32 at `+0x60+k*4`.
- Three pairs of uint32s. Pair bases step by 12. Pass 0 writes (`+0x80`, `+0xe0`), (`+0x84`, `+0xe4`), (`+0x88`, `+0xe8`). Pass `k` writes (`+0x80+k*12`, `+0xe0+k*12`), then `+4`, then `+8`.

## DBCache_ItemText_ApplyRecords

`DBCache_ItemText_ApplyRecords` at `0x00569d00`, catalog name `DBCache_ItemText_ApplyRecords`, size 476. This is the page-text apply. Returns void when the count reaches 0. No separate failure code.

The low byte of the third argument is the count flag. If that byte is 0, one count byte is read, and a 0 count returns. If the flag byte is nonzero, the count is forced to 1 and no count byte is read.

Each record starts with one uint32 id. A signed-negative id clears bit 31 and takes the delete path: no string is read. A nonnegative id looks up the hash at `this+0x1c` with mask `this+0x24`. A mask of `0xffffffff` finds nothing. A miss inserts through `ItemTextCache_HashInsertPast13` (not entered) and stores the id at the new record's first dword. Then one C string, cap `8000`, is read at record `+0x18`. Stores byte 1 at `+0x1f5c`, the id at `+0x1f58`, and byte 1 at `+0x1f6d`. Walks the list at record index `0x7da` and calls each node's pointer at `+8` with the dword at `+0x18` and the integer 1. Unlink calls `DBCache_StatsHash_UnlinkNode` (not entered). Frees those nodes with the image string at `0x00855a68` (`.?AUDBCACHECALLBACK@@`). Stores byte 0 at `+0x1f6d`.

The delete path, when a record is found, stores byte 1 at `+0x1f6d`, unlinks through `ItemTextCache_UnlinkHashNode` (not entered) when record `+8` is nonzero, walks the same list calling each node with integer 0, stores byte 0 at `+0x1f6d`, unlinks again when `+8` is nonzero, and calls the function pointer at the first dword of `this` with the record. The text slot is not named by the image.

## GuildCache_ReadQueryBody

`GuildCache_ReadQueryBody` at `0x0062f260`, catalog name `GuildCache_ReadQueryBody`, size 147. Returns void. No failure return.

Reads a uint32 at `+0`, a C string cap `0x60` at `+4`, ten C strings cap `0x40` starting at `+0x64` with stride `0x40`, then five uint32s at `+0x2e4`, `+0x2e8`, `+0x2ec`, `+0x2f0`, `+0x2f4`.

## PetNameCache_ReadPacket

`PetNameCache_ReadPacket` at `0x006dc290`, catalog name `PetNameCache_ReadPacket`, size 48. Returns void. No failure return.

Reads a uint32 at `+0x50`, a C string cap `0x50` at `+0`, and a uint32 at `+0x54`.

## QuestCache_ReleaseKeyedRecord

`QuestCache_ReleaseKeyedRecord` at `0x00563150`, catalog name `QuestCache_ReleaseKeyedRecord`, size 293. Reads no packet.

Compares the mask dword at `this+0x24` with `0xffffffff`. That value returns `0xffffffff` and stores nothing. Otherwise walks the hash bucket for the key. Compares the record's first dword with the key. On a match, stores byte 1 at record `+0x1909`, walks the list at record index `0x641` calling each node's pointer at `+8` with the dword at `+0x18` and integer 0, stores byte 0 at `+0x1909`, and if record `+8` is nonzero unlinks the pair at `+4`/`+8` and the pair at `+0xc`/`+0x10`. Then calls the function pointer at the first dword of `this` with the record and returns that result. A finished walk with no match returns the last result of `QuestCache_LinkAtOffset` (not entered).

## NameCache_ReleaseByGuidPair_Flag181

`NameCache_ReleaseByGuidPair_Flag181` at `0x00560170`, catalog name `NameCache_ReleaseByGuidPair_Flag181`, size 506. Returns void. Reads no packet. A mask at `this+0x24` equal to `0xffffffff` returns with no store.

Walks the hash of the first guid dword. A hit requires the record's first dword equal to that guid dword, the dword at `+0x18` equal to the same guid dword, and the dword at `+0x1c` equal to the second guid dword. The flag byte is at `+0x170`. If that byte is 0, a second walk on the same key stores byte 1 at `+0x181`, walks the list at record index `0x5f` through `DBCache_DestroyHash_LinkOrEmbedded` (not entered), stores byte 0 at `+0x181`, calls `NameCache_UnlinkTwoLinksThenVtable0` (not entered), and returns. If the byte at `+0x170` is nonzero, unlinks the pairs at `+4`/`+8` and `+0xc`/`+0x10` when `+8` is nonzero, then calls the function pointer at the first dword of `this` with the record.

## FriendList_ReadListPacket

`FriendList_ReadListPacket` at `0x005ae350`, catalog name `FriendList_ReadListPacket`, size 319. Returns void. No failure return. This is the listed list reader, not one of the eight cache layouts.

Clears `0x32` pointers at record `+4`, stride `0x20`, freeing a nonzero pointer. Path string at `0x0085dbf0`. Reads one count byte. While the index is below that count and below `0x32`: one packed guid stored at `+8` and `+0xc`, then one byte stored as a bool at `+0` and as the raw byte at `+1`. Byte 0 stores uint32 0 at `+0x18`, `+0x10`, and `+0x14`. Any other byte reads three uint32s at `+0x18`, `+0x10`, and `+0x14`. `NameCache_GetOrQuery` (not entered) supplies the name; a miss increments the dword at base `+0x640`, and a hit duplicates the string to `+4`. A zero dword at `+0x640` calls `FriendList_Qsort32SignalUpdate` (not entered).

Not entered: 0x00555fe0, 0x00556690, 0x00557af0, 0x0055f080, 0x00562610, 0x0056cbc0, 0x0056e210, 0x005ae850
