# WoW_Source_WowSvcs_WowSvcsClient

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x005ab1d0` | `TheFactory` | 134 | The factory |
| `0x005aca10` | `FriendList_Construct` | 98 | Zeros the 50 stride-0x20 friend records, the friend count at +0x640, the 25 ignore qwords at +0x650, and the ignore count at +0x718, and returns this; there is no failure path. |
| `0x005aca80` | `FriendList_FreeNameStrings` | 47 | Walks all 0x32 friend slots from the name pointer at +0x624 down to +4 and frees each nonzero name through 0x00646430, without clearing those pointers. |
| `0x005adc50` | `FriendList_Init` | 214 | If the friend global is already set it returns, and otherwise it stores the object from 0x005aca10 or null when that allocation fails, calls 0x005ab650 six times, registers whois and the account-lookup help through 0x0063f9e0, and zeroes seven index pairs. |
| `0x005ae350` | `FriendList_ReadListPacket` | 319 | Frees all 0x32 names, then reads a count and up to 0x32 records of an 8-byte guid and a status byte, storing zeroes for a zero status or three further dwords otherwise, copies a name when 0x0055f080 returns nonzero and otherwise increments +0x640, and calls 0x005ae850 only when +0x640 is 0. |
| `0x005aea00` | `FriendList_ClearSlotByGuid` | 94 | Searches the 0x32 slots for the guid pair at +8 and +0xc and, on a hit, zeroes that guid and frees the name at +4, while no match returns without a free. |
| `0x005aeac0` | `FriendList_SetNameByGuid` | 105 | Searches the 0x32 slots for the guid pair and, on a hit, frees the previous name and stores the copy from 0x0064a620, which is null when that copy fails, while no match returns without a change. |
| `0x005b1170` | `ChecksumExecutables_WriteFileDigest` | 371 | Copies 20 bytes to the caller buffer and returns, including a file slot only when 0x0042a460 opens it, 0x0042a670 returns a nonzero size, the buffer allocation succeeds, and 0x0042a520 reads that same length, so a miss adds nothing. |
