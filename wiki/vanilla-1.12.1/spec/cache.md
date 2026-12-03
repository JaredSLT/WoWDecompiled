# Cache records

The three functions in the manifest do not read an item, creature, quest, game object, NPC text, page text, guild, or pet-name record. The readers below do. Offsets on `ItemStats_Read`, `CreatureStats_Read`, `QuestCache_ReadPacket`, `GameObjectStats_Read`, `NPCText_Read`, `GuildCache_ReadQueryBody`, and `PetNameCache_ReadPacket` are from the destination pointer that reader is given. Page-text and the two release functions say when an offset is from the record or from `this`.

A field is named only when this image names it. This image names none of the fields below. Empty string slots stay unnamed. A scalar with no name is an unnamed uint32, an unnamed float, or the byte the step stores. String data that is duplicated is a pointer at `at_0xN`. String data written into the record is an inline C string at `at_0xN`.

`FriendList_ReadListPacket` is the listed list reader. It is not one of those cache layouts.

## Item stats

`ItemStats_Read` at `0x007c9640`, catalog name `ItemStats_Read`, size 897. Returns void. No failure return.

### State

Destination width `0x1d4` (468 bytes). The last store is the unnamed uint32 at `at_0x1d0`.

- Unnamed uint32 at `at_0x0` and `at_0x4`.
- Four pointers at `at_0x8`, `at_0xc`, `at_0x10`, and `at_0x14`.
- Twenty unnamed uint32s at `at_0x18` through `at_0x64`.
- Ten pairs. Pair `i` in `0..9` is an unnamed uint32 at `at_0x68+i*4` and an unnamed uint32 at `at_0x90+i*4`. Those runs meet: `at_0x68` through `at_0xb4`.
- Five triples. Triple `i` in `0..4` is an unnamed float at `at_0xb8+i*4`, an unnamed float at `at_0xcc+i*4`, and an unnamed uint32 at `at_0xe0+i*4`. Those runs meet: `at_0xb8` through `at_0xf0`.
- Seven unnamed uint32s at `at_0xf4` through `at_0x10c`.
- Unnamed uint32 at `at_0x110`, unnamed uint32 at `at_0x114`, unnamed float at `at_0x118`.
- Five iterations. Iteration `i` in `0..4` is six unnamed uint32s at `at_0x11c+i*4`, `at_0x130+i*4`, `at_0x144+i*4`, `at_0x158+i*4`, `at_0x16c+i*4`, and `at_0x180+i*4`. Those runs meet: `at_0x11c` through `at_0x190`.
- Unnamed uint32 at `at_0x194`.
- Pointer at `at_0x198`. An empty string leaves this slot unwritten.
- Fourteen unnamed uint32s at `at_0x19c` through `at_0x1d0`.

### Steps

1. Read the two uint32s at `at_0x0` and `at_0x4`.
2. Read four C strings, cap `0x100`. Duplicate each to the pointer at `at_0x8`, `at_0xc`, `at_0x10`, and `at_0x14`. An empty string after the first duplicates the previous string into a new pointer. The first empty string duplicates the empty buffer.
3. Read the twenty uint32s at `at_0x18` through `at_0x64`.
4. Read the ten pairs, then the five triples, then the seven uint32s, then `at_0x110`, `at_0x114`, and the float at `at_0x118`.
5. For each `i` in `0..4`, read the six uint32s of that iteration.
6. Read the uint32 at `at_0x194`.
7. Read one C string, cap `0x400`. Nonempty duplicates it to the pointer at `at_0x198`. Empty leaves `at_0x198` unwritten.
8. Read the fourteen uint32s at `at_0x19c` through `at_0x1d0`.

### Constants

- String caps `0x100` and `0x400`.
- Path string at `0x0087d95c`. The image does not name the four pointer slots.
- Pair count 10. Triple count 5. Iteration count 5.

## Creature stats

`CreatureStats_Read` at `0x007c8120`, catalog name `CreatureStats_Read`, size 265. Returns void. No failure return.

### State

Destination width `0x32` (50 bytes). The last store is the byte at `at_0x31`.

- Four pointers at `at_0x0`, `at_0x4`, `at_0x8`, and `at_0xc`.
- One pointer at `at_0x10`.
- Seven unnamed uint32s at `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, and `at_0x2c`.
- Byte at `at_0x30`, stored as a bool. Nonzero becomes 1.
- Byte at `at_0x31`, stored as a bool.

### Steps

1. Read four C strings, cap `0x100`, and duplicate them to `at_0x0`, `at_0x4`, `at_0x8`, and `at_0xc`. An empty string after the first duplicates the previous string. The first empty string duplicates the empty buffer.
2. Read one C string, cap `0x100`, and duplicate it to `at_0x10`, including when the buffer is empty.
3. Read the seven uint32s at `at_0x14` through `at_0x2c`.
4. Read one byte and store it as a bool at `at_0x30` (nonzero becomes 1).
5. Read one byte and store it as a bool at `at_0x31`.

### Constants

- String cap `0x100` on all five strings.
- Path string at `0x0087d8ac`.

## Quest packet

`QuestCache_ReadPacket` at `0x006dbf60`, catalog name `QuestCache_ReadPacket`, size 536. Returns void. No failure return. Strings are written into the destination, not stored as pointers.

### State

Every field before the C string at `at_0x17dc` is closed by the next read. That string starts at `at_0x17dc`. The three C strings before it sit `0x100` bytes apart. The same stride puts the end of a slot at `at_0x17dc` at `0x18dc` (6364). No later store in this reader measures that last slot.

- Fifteen unnamed uint32s at `at_0x0` through `at_0x38`.
- Four pairs. Pair `i` in `0..3` is an unnamed uint32 at `at_0x3c+i*4` and an unnamed uint32 at `at_0x4c+i*4`. The runs meet: `at_0x3c` through `at_0x58`.
- Six pairs. Pair `i` in `0..5` is an unnamed uint32 at `at_0x5c+i*4` and an unnamed uint32 at `at_0x74+i*4`. The runs meet: `at_0x5c` through `at_0x88`.
- Unnamed uint32 at `at_0x8c`, unnamed float at `at_0x90`, unnamed float at `at_0x94`, unnamed uint32 at `at_0x98`.
- Inline C string at `at_0x9c`. The next read is at `at_0x29c`, so this slot is `0x200` bytes.
- Inline C string at `at_0x29c`. The next read is at `at_0xa9c`, so this slot is `0x800` bytes.
- Inline C string at `at_0xa9c`. The next read is at `at_0x129c`, so this slot is `0x800` bytes.
- Inline C string at `at_0x129c`. The next read is at `at_0x149c`, so this slot is `0x200` bytes.
- Four iterations. Iteration `i` in `0..3` is four unnamed uint32s at `at_0x149c+i*4`, `at_0x14ac+i*4`, `at_0x14bc+i*4`, and `at_0x14cc+i*4`. The runs meet: `at_0x149c` through `at_0x14d8`.
- Four inline C strings at `at_0x14dc`, `at_0x15dc`, `at_0x16dc`, and `at_0x17dc`. The first three gaps are `0x100`.

### Steps

Read the fields in the order listed above. Each C string is read with cap `0x7fffffff`.

### Constants

- C-string cap `0x7fffffff` on all eight strings. That cap is the reader limit, not the slot width.
- Closed slot widths `0x200`, `0x800`, `0x800`, `0x200`, then stride `0x100`.

## Game object stats

`GameObjectStats_Read` at `0x007c87c0`, catalog name `GameObjectStats_Read`, size 205. Returns void. No failure return.

### State

Destination width `0x7c` (124 bytes). The last store is the unnamed uint32 at `at_0x78`.

- Unnamed uint32 at `at_0x0` and `at_0x4`.
- Four pointers at `at_0x8`, `at_0xc`, `at_0x10`, and `at_0x14`.
- One pointer at `at_0x18`.
- Twenty-four unnamed uint32s at `at_0x1c` through `at_0x78`.

### Steps

1. Read the two uint32s at `at_0x0` and `at_0x4`.
2. Read four C strings, cap `0x100`, and duplicate them to `at_0x8`, `at_0xc`, `at_0x10`, and `at_0x14`. An empty string after the first duplicates the previous string.
3. Read one C string, cap `0x100`, and always duplicate it to the pointer at `at_0x18`.
4. Read the twenty-four uint32s at `at_0x1c` through `at_0x78`.

### Constants

- String cap `0x100` on all five strings.
- Path string at `0x0087d8e8`.

## NPC text

`NPCText_Read` at `0x007c9fa0`, catalog name `NPCText_Read`, size 308. Returns void. No failure return. Eight passes, `k` in `0..7`.

### State

Destination width `0x140` (320 bytes). The last stores are the pair that ends at `at_0x13c`.

- Eight unnamed floats at `at_0x0` through `at_0x1c` (`+k*4`).
- Eight pointer pairs. Pass `k` uses `at_0x20+k*8` and `at_0x24+k*8`. The sixteen pointers occupy `at_0x20` through `at_0x5c`.
- Eight unnamed uint32s at `at_0x60+k*4`, so `at_0x60` through `at_0x7c`.
- Three pairs of unnamed uint32s per pass. Pair bases step by 12. Pass `k` writes (`at_0x80+k*12`, `at_0xe0+k*12`), then `+4`, then `+8`. Pass 0 writes (`at_0x80`, `at_0xe0`), (`at_0x84`, `at_0xe4`), (`at_0x88`, `at_0xe8`). Pass 7 ends at (`at_0xdc`, `at_0x13c`). The two runs are `at_0x80` through `at_0xdc` and `at_0xe0` through `at_0x13c`.

### Steps

For each `k` in `0..7`:

1. Read one float at `+k*4`.
2. Read one C string, cap `0x400`. Free a previous pointer at `at_0x20+k*8` first. Empty stores 0 there. Nonempty duplicates the string there.
3. Read one C string, cap `0x400`, and store it the same way at `at_0x24+k*8`.
4. Read one uint32 at `at_0x60+k*4`.
5. Read the three pairs for this pass.

### Constants

- Pass count 8.
- String cap `0x400`.
- Path string at `0x0087d994`.
- Pair-base step 12.

## Page text

`DBCache_ItemText_ApplyRecords` at `0x00569d00`, catalog name `DBCache_ItemText_ApplyRecords`, size 476. This is the page-text apply. Returns void when the count reaches 0. No separate failure code.

### State

The text slot is an inline C string at record `at_0x18`, cap 8000 (`0x1f40`). The image does not name that slot. 8000 bytes from `at_0x18` end at `at_0x1f57`. The next store is the id at `at_0x1f58`.

- Hash table at `this+0x1c`. Mask at `this+0x24`.
- New record: the id is stored at the record's first dword.
- Byte at record `at_0x1f5c`.
- Id at record `at_0x1f58`.
- Byte at record `at_0x1f6d`.
- List head is the dword at record index `0x7da` (byte offset `0x1f68`). Each node is called through the pointer at the node's `at_0x8`.
- Record `at_0x8` is tested before the delete-path unlink.
- The function pointer at the first dword of `this` receives the record on the delete path.

### Steps

1. The low byte of the third argument is the count flag. If that byte is 0, read one count byte. A 0 count returns. If the flag byte is nonzero, force the count to 1 and read no count byte.
2. Each record starts with one uint32 id.
3. A signed-negative id clears bit 31 and takes the delete path. No string is read.
4. A nonnegative id looks up the hash at `this+0x1c` with mask `this+0x24`. A mask of `0xffffffff` finds nothing. A miss inserts through `ItemTextCache_HashInsertPast13` (not entered) and stores the id at the new record's first dword. Then read one C string, cap 8000, at record `at_0x18`. Store byte 1 at `at_0x1f5c`, the id at `at_0x1f58`, and byte 1 at `at_0x1f6d`. Walk the list at record index `0x7da` and call each node's pointer at `at_0x8` with the dword at `at_0x18` and the integer 1. Unlink calls `DBCache_StatsHash_UnlinkNode` (not entered). Free those nodes with the image string at `0x00855a68`. Store byte 0 at `at_0x1f6d`.
5. On the delete path, when a record is found: store byte 1 at `at_0x1f6d`. Unlink through `ItemTextCache_UnlinkHashNode` (not entered) when record `at_0x8` is nonzero. Walk the same list, calling each node with integer 0. Store byte 0 at `at_0x1f6d`. Unlink again when `at_0x8` is nonzero. Call the function pointer at the first dword of `this` with the record.

### Constants

- Text cap 8000.
- Mask compare `0xffffffff`.
- Callback integers 1, then 0.
- Image string at `0x00855a68` is `.?AUDBCACHECALLBACK@@`.
- List dword index `0x7da`.

## Guild query body

`GuildCache_ReadQueryBody` at `0x0062f260`, catalog name `GuildCache_ReadQueryBody`, size 147. Returns void. No failure return.

### State

Destination width `0x2f8` (760 bytes). The last store is the unnamed uint32 at `at_0x2f4`.

- Unnamed uint32 at `at_0x0`.
- Inline C string at `at_0x4`, cap `0x60`. The next field is at `at_0x64`, so the slot is `0x60` bytes.
- Ten inline C strings, cap `0x40`, starting at `at_0x64`, stride `0x40`. Ten slots end at `at_0x2e4`.
- Five unnamed uint32s at `at_0x2e4`, `at_0x2e8`, `at_0x2ec`, `at_0x2f0`, and `at_0x2f4`.

### Steps

1. Read the uint32 at `at_0x0`.
2. Read the C string, cap `0x60`, at `at_0x4`.
3. Read ten C strings, cap `0x40`, starting at `at_0x64`, stride `0x40`.
4. Read the five uint32s at `at_0x2e4` through `at_0x2f4`.

### Constants

- Caps `0x60` and `0x40`.
- Rank-string count 10. Stride `0x40`.

## Pet name packet

`PetNameCache_ReadPacket` at `0x006dc290`, catalog name `PetNameCache_ReadPacket`, size 48. Returns void. No failure return.

### State

Destination width `0x58` (88 bytes). Address order is not the read order.

- Inline C string at `at_0x0`, cap `0x50`. The next field is the uint32 at `at_0x50`, so the slot is `0x50` bytes.
- Unnamed uint32 at `at_0x50`.
- Unnamed uint32 at `at_0x54`.

### Steps

1. Read the uint32 at `at_0x50`.
2. Read the C string, cap `0x50`, at `at_0x0`.
3. Read the uint32 at `at_0x54`.

### Constants

- String cap `0x50`.

## Quest release

`QuestCache_ReleaseKeyedRecord` at `0x00563150`, catalog name `QuestCache_ReleaseKeyedRecord`, size 293. Reads no packet.

### State

- Mask dword at `this+0x24`.
- The record's first dword is the key compare.
- Byte at record `at_0x1909`.
- List head is the dword at record index `0x641` (byte offset `0x1904`). Each node is called through the pointer at the node's `at_0x8`.
- Record `at_0x8` gates the unlink. The pairs are `at_0x4`/`at_0x8` and `at_0xc`/`at_0x10`.
- The function pointer at the first dword of `this` receives the record.

### Steps

1. Compare the mask dword at `this+0x24` with `0xffffffff`. That value returns `0xffffffff` and stores nothing.
2. Otherwise walk the hash bucket for the key. Compare the record's first dword with the key.
3. On a match, store byte 1 at record `at_0x1909`. Walk the list at record index `0x641`, calling each node's pointer at `at_0x8` with the dword at `at_0x18` and integer 0. Store byte 0 at `at_0x1909`. If record `at_0x8` is nonzero, unlink the pair at `at_0x4`/`at_0x8` and the pair at `at_0xc`/`at_0x10`. Call the function pointer at the first dword of `this` with the record and return that result.
4. A finished walk with no match returns the last result of `QuestCache_LinkAtOffset` (not entered).

### Constants

- Mask compare `0xffffffff`. The same value is the failure return.
- Callback integer 0.
- List dword index `0x641`.
- Flag byte `at_0x1909`.

## Name release

`NameCache_ReleaseByGuidPair_Flag181` at `0x00560170`, catalog name `NameCache_ReleaseByGuidPair_Flag181`, size 506. Returns void. Reads no packet.

### State

- Mask at `this+0x24`.
- A hit requires the record's first dword equal to the first guid dword, the dword at `at_0x18` equal to that same guid dword, and the dword at `at_0x1c` equal to the second guid dword.
- Flag byte at `at_0x170`.
- Byte at `at_0x181`.
- List head is the dword at record index `0x5f` (byte offset `0x17c`).
- Record `at_0x8` gates the unlink of the pairs at `at_0x4`/`at_0x8` and `at_0xc`/`at_0x10`.
- The function pointer at the first dword of `this` receives the record when `at_0x170` is nonzero.

### Steps

1. A mask at `this+0x24` equal to `0xffffffff` returns with no store.
2. Walk the hash of the first guid dword. Apply the three compares above.
3. If the byte at `at_0x170` is 0, a second walk on the same key stores byte 1 at `at_0x181`, walks the list at record index `0x5f` through `DBCache_DestroyHash_LinkOrEmbedded` (not entered), stores byte 0 at `at_0x181`, calls `NameCache_UnlinkTwoLinksThenVtable0` (not entered), and returns.
4. If the byte at `at_0x170` is nonzero, unlink the pairs at `at_0x4`/`at_0x8` and `at_0xc`/`at_0x10` when `at_0x8` is nonzero, then call the function pointer at the first dword of `this` with the record.

### Constants

- Mask compare `0xffffffff`.
- Flag byte `at_0x170`. Dispatch byte `at_0x181`.
- List dword index `0x5f`.

## Friend list

`FriendList_ReadListPacket` at `0x005ae350`, catalog name `FriendList_ReadListPacket`, size 319. Returns void. No failure return.

### State

`0x32` entries. Stride `0x20`. The highest store in an entry is the unnamed uint32 at `at_0x18`.

- Pointer at entry `at_0x4`. Cleared before the read. A hit later duplicates the name here.
- Packed guid: dword at entry `at_0x8` and dword at entry `at_0xc`.
- Byte at entry `at_0x0`, stored as a bool, and the same byte stored raw at entry `at_0x1`.
- Unnamed uint32 at entry `at_0x18`, `at_0x10`, and `at_0x14`.
- Dword at base `at_0x640`. A miss increments it. A zero value after the loop is the signal call.

### Steps

1. Clear `0x32` pointers at record `at_0x4`, stride `0x20`. Free a nonzero pointer.
2. Read one count byte.
3. While the index is below that count and below `0x32`: read one packed guid and store it at `at_0x8` and `at_0xc`. Read one byte. Store it as a bool at `at_0x0` and as the raw byte at `at_0x1`. Byte 0 stores uint32 0 at `at_0x18`, `at_0x10`, and `at_0x14`. Any other byte reads three uint32s at `at_0x18`, `at_0x10`, and `at_0x14`.
4. `NameCache_GetOrQuery` (not entered) supplies the name. A miss increments the dword at base `at_0x640`. A hit duplicates the string to `at_0x4`.
5. A zero dword at `at_0x640` calls `FriendList_Qsort32SignalUpdate` (not entered).

### Constants

- Entry cap `0x32`. Stride `0x20`.
- Path string at `0x0085dbf0`.
- Miss counter at base `at_0x640`.

## Unknown

- No field in these destinations is named by the image. The text slot at page-text record `at_0x18` is not named. Empty string slots are unnamed.
- `GameObjectStats_Read` states the empty-string rule for an empty string after the first. It does not state a separate rule for the first of those four strings. `ItemStats_Read` and `CreatureStats_Read` do: the first empty string duplicates the empty buffer.
- `QuestCache_ReadPacket` does not write a field after the C string at `at_0x17dc`. The `0x100` stride of the three strings before it is not a following store. The cap `0x7fffffff` is not a measured buffer length.
- Page text calls the node with "the dword at `at_0x18`". The inbox does not say whether that dword is the record slot or the node slot.
- `FriendList_ReadListPacket` does not write entry `at_0x2`, entry `at_0x3`, or entry `at_0x1c` through `at_0x1f`.
- These callees are not entered, and the inbox gives them no address: `ItemTextCache_HashInsertPast13`, `DBCache_StatsHash_UnlinkNode`, `ItemTextCache_UnlinkHashNode`, `QuestCache_LinkAtOffset`, `DBCache_DestroyHash_LinkOrEmbedded`, `NameCache_UnlinkTwoLinksThenVtable0`, `NameCache_GetOrQuery`, `FriendList_Qsort32SignalUpdate`.

## Function addresses

- `0x007c9640` `ItemStats_Read`, size 897. Path string `0x0087d95c`.
- `0x007c8120` `CreatureStats_Read`, size 265. Path string `0x0087d8ac`.
- `0x006dbf60` `QuestCache_ReadPacket`, size 536.
- `0x007c87c0` `GameObjectStats_Read`, size 205. Path string `0x0087d8e8`.
- `0x007c9fa0` `NPCText_Read`, size 308. Path string `0x0087d994`.
- `0x00569d00` `DBCache_ItemText_ApplyRecords`, size 476. Image string `0x00855a68`.
- `0x0062f260` `GuildCache_ReadQueryBody`, size 147.
- `0x006dc290` `PetNameCache_ReadPacket`, size 48.
- `0x00563150` `QuestCache_ReleaseKeyedRecord`, size 293.
- `0x00560170` `NameCache_ReleaseByGuidPair_Flag181`, size 506.
- `0x005ae350` `FriendList_ReadListPacket`, size 319. Path string `0x0085dbf0`.

Not entered: 0x00555fe0, 0x00556690, 0x00557af0, 0x0055f080, 0x00562610, 0x0056cbc0, 0x0056e210, 0x005ae850
