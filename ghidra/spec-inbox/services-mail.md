# services-mail

Mail send is `SendMail`. The list dword at mail +0x118 is the uint32 `MailInfo_ReadMailList` stores and does not load again. The four unnamed uint32s on the send are all 4 bytes. This note does not name them.

## MailInfo_InitStationeryMailbox

`MailInfo_InitStationeryMailbox` at `0x004ac980`, catalog name `MailInfo_InitStationeryMailbox`, size 398. Returns void. No failure return. This body does not send mail and does not read mail +0x118.

Reads `DAT_00c0d70c` as a uint32 count. Compares it with `DAT_00b6ee2c`. Equal skips the rebuild. A count of 0 calls `StationeryInfo_Destroy` (not entered) and stores 0 at `DAT_00b6ee28`, `DAT_00b6ee2c`, and `DAT_00b6ee30`. A nonzero count calls `StationeryInfo_Resize` (not entered) and stores the count at `DAT_00b6ee2c`.

For each index below that count, the source row is `DAT_00c0d708` plus index times `0x10`, or a null pointer when the index is negative or at or above `DAT_00c0d70c`. Allocates `0x18` bytes. Stores the pointer at `DAT_00b6ee30` plus index times 4. Copies the source uint32 at +0 into the new block +0, the uint32 at +4 into +4, and `(source uint32 at +0xc) & 1` into +8. Stores 0 at +0x10 and +0x14.

Then, if `DAT_00b6ef50 < 8` and `DAT_00b6ef4c < 8`, grows the mailbox table to a multiple of the step from `MailboxItemInfo_GrowthStep` (not entered), or 8 when that step is 0. Stores 8 at `DAT_00b6ef50`. Allocates eight blocks of `0x260` and stores the pointers at `DAT_00b6ef54` plus 0, 4, 8, ..., `0x1c`. Calls `NetClient_RegisterOpcodeHandler` four times with argument 0 (not entered).

## SendMail

`SendMail` at `0x004ae800`, catalog name `SendMail`, size 683. Returns 0 on every path, including the path that sends. There is no other failure code in this body.

`Lua_TypeTagIs3Or4` (not entered) must be nonzero or `luaL_error` runs with the usage string at `0x00846374` and the function returns 0. `DAT_00b6efc8` must be 0. The mailbox guid `DAT_00b6ef88` and `DAT_00b6ef8c` must not both be 0. `DAT_00b6efac` must be 0. The first script string must be nonempty. The second and third strings are read when the script type tag is 3 or 4; otherwise each is the empty global at `0x00882748`. A empty second string skips the send and returns 0.

The first unnamed uint32 is `DAT_00b6efb4`. It is compared with 0. A zero value skips the send and returns 0. The second unnamed uint32 is 0 when the item guid `DAT_00b6ef90` and `DAT_00b6ef94` are both 0, and `DAT_00b6efb8` otherwise. The third is `DAT_00b6efa4`. The fourth is `DAT_00b6efa8`. All four are uint32.

A nonzero item guid is looked up with type `0x404`. A miss stores 0 at `DAT_00b6ef90`, `DAT_00b6ef94`, `DAT_00b6ef98`, `DAT_00b6ef9c`, and `DAT_00b6efa0`, signals, and returns 0. A hit compares the two dwords at the object's +0x114 with the active player guid. Not equal takes that same failure path.

If the third uint32 is 0, a nonzero fourth uint32 with a zero item guid returns 0. If the third uint32 is nonzero, a nonzero fourth uint32 returns 0. Both set is a failure. A cash-on-delivery amount with no item is a failure.

Writes, in order, through the data store:

1. uint32 opcode `0x238`.
2. The mailbox guid, 8 bytes, from `DAT_00b6ef88` and `DAT_00b6ef8c`.
3. Three C strings: the three script strings, in that order.
4. The first unnamed uint32, `DAT_00b6efb4`.
5. The second unnamed uint32, 0 or `DAT_00b6efb8`, as compared above.
6. The item guid, 8 bytes, from `DAT_00b6ef90` and `DAT_00b6ef94`.
7. The third unnamed uint32, `DAT_00b6efa4`.
8. The fourth unnamed uint32, `DAT_00b6efa8`.
9. An 8-byte guid of two zero uint32s.
10. One byte 0.

Then `TheSendFanIn` (not entered). Stores 1 at `DAT_00b6efac` and `DAT_00b6efc8`. If the buffer id is not `0xffffffff`, calls the pointer at `0x007ff9e8` (not entered).

## MailInfo_ReadMailList

`MailInfo_ReadMailList` at `0x004ad1b0`, catalog name `MailInfo_ReadMailList`, size 1081. Returns 1. No failure return.

Reads one count byte. If `DAT_00b6ef50` is below that count, grows and allocates `0x260`-byte records into `DAT_00b6ef54`. For each index below the count, the record is that pointer. Reads, in order, into that record:

1. uint32 at +0.
2. One byte, zero-extended, stored as a uint32 at +4. This is the type.
3. Type 0: an 8-byte guid at +8 and +0xc, and stores 0 at +0x10. Type 1, 2, 3, or 4: one uint32 at +0x10, and stores 0 at +8 and +0xc. Type 5 or above reads no sender field.
4. One C string at +0x14, cap `0x7fffffff`.
5. uint32 at +0x114.
6. uint32 at +0x118. This is the list dword. This function does not load +0x118 again.
7. uint32 at +0x11c.
8. uint32 at +0x120.
9. uint32 at +0x124.
10. uint32 at +0x128.
11. uint32 at +0x12c.
12. One byte at +0x130.
13. uint32 at +0x134.
14. uint32 at +0x138.
15. uint32 at +0x13c.
16. uint32 at +0x140.
17. uint32 at +0x144.
18. uint32 at +0x148.
19. One float at +0x14c.
20. uint32 at +0x25c.

Then stores 0 at +0x250 and +0x254, and stores `0xffffffff` at +0x258.

Type 0, an ignore match on the guid at +8, and `(byte at +0x148) & 0x0a` equal to 0: if +0x120 and +0x140 are both 0, appends opcode `0x249`; otherwise appends `0x248`. Then the mailbox guid and the mail uint32 at +0, and sends. That row is dropped from the kept count. Otherwise, if +0x11c is signed below 1, stores the first stationery dword over +0x11c. Type 2 copies the string at +0x14 into +0x150 with cap `0x100` and calls `MailInfo_FormatAuctionSubject` (not entered). `ChatFrame_FilterProfanity` (not entered) runs on a kept row.

Stores the kept count at `DAT_00b6efc0` and 0 at `DAT_00b6efc8`, then signals.

Not entered: 0x007ff9e8
