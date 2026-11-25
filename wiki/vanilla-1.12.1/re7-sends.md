# Client send fields

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. These are the first 30 world opcodes in the writer census whose body was not already on a wiki page and whose fixed stores have a positive size. A missing wiki row is not a claim that the executable has no name for the opcode. The opcode dword is not a body field.

0x00418070 appends one byte. 0x00418190 and 0x004181f0 append one uint32. 0x00418370 appends two uint32 values. 0x004183d0 appends one float. The usual send is 0x005ab630. Writers that send through 0x005379a0 are marked below.

| Opcode | Writer | Body after the opcode |
|---|---|---|
| 0x0008 | 0x00404dc0 | two uint32, then four floats. Send 0x005379a0 |
| 0x0008 | 0x004a76e0 | two uint32, three floats, then the uint32 0 |
| 0x000a | 0x00673850 | one byte. The byte is 0 when bit 0x40000 of the dword at 0x00c7b2a4 is set, and 1 when that bit is clear |
| 0x006a | 0x005ae760 | two uint32 from the two stack arguments |
| 0x00b4 | 0x005e2110 | one uint32, the row's first dword. The hit test is on [World systems](re7-world.md) |
| 0x00c6 | 0x00404a60 | four floats. Send 0x005379a0 |
| 0x00e1 | 0x00405000 | four floats. Send 0x005379a0 |
| 0x00fe | 0x004b54c0 | one uint32, the caller's ecx |
| 0x0107 | 0x005d9d60 | two uint32 from the object at the caller's plus 8 |
| 0x0109 | 0x005e1b40 | three bytes |
| 0x0114 | 0x005decc0 | two uint32 from the pointer argument |
| 0x011e | 0x005d4480 | one byte, the caller's ecx |
| 0x0128 | 0x004e58e0 | one byte, then the uint32 at that byte times 4 plus 0x00bc6980 |
| 0x013b | 0x006e9b70 | one uint32, the caller's ecx |
| 0x0174 | 0x004bc9a0 | two uint32 from 0x00b714a0 and 0x00b714a4. When edi is negative, two more uint32: the caller's ecx, and the dword at that index in the ten actions at 0x00b71438. When edi is not negative, those two are preceded by edi and the action at that index |
| 0x0174 | 0x004bcbb0 | the same two uint32, the caller's ecx, and one action dword. This writer does not branch |
| 0x0190 | 0x005eae50 | two uint32 from the pointer argument |
| 0x0194 | 0x005eaf40 | one byte |
| 0x019b | 0x005021b0 | one uint32 from 0x00be0840 |
| 0x019d | 0x005eaed0 | one uint32 from the stack argument |
| 0x01b5 | 0x005dfdc0 | two uint32 from 0x00c4d7c0 and 0x00c4d7c4 |
| 0x01d3 | 0x005edfc0 | four bytes |
| 0x01f1 | 0x005e03f0 | two uint32, then five uint32 |
| 0x01f2 | 0x005e00e0 | two uint32 from the pointer argument |
| 0x01fb | 0x0048c7b0 | two uint32 |
| 0x01ff | 0x004e9760 | two uint32. The second is 0 when 0x006f34d0 returns 0. The size stays two uint32 |
| 0x021f | 0x004d3e50 | one uint32 |
| 0x0225 | 0x0049d4b0 | two uint32 from the two stack arguments |
| 0x024a | 0x004afa60 | two uint32 from 0x00b6ef88 and 0x00b6ef8c, the object's first dword, and the dword at the object plus 0x25c |
| 0x0268 | 0x004c7300 and 0x005e1480 | one uint32. 0x004c7300 has three sends of that shape. One is the immediate 0. In 0x005e1480 the other arm writes opcode 0x010a and two bytes |
| 0x026a | 0x006006e0 | two uint32 from the caller's ecx |
| 0x026b | 0x004b3300 and 0x004bd1d0 | two uint32 from 0x00b714a0 and 0x00b714a4, then one uint32. The second writer masks that uint32 with 0xffff and still stores four bytes |

The jl at 0x004bcb25 is the only one of these bodies whose size changes. The taken path is 16 bytes. The other path is 24.

## Census rows after 0x026b

These are the later world opcodes in that census whose wiki cell was missing and whose body cell is a positive integer. The census table ends at 0x0336. Eighteen opcodes match. A branch above the opcode can skip a send. None of these windows branches between the opcode store and the send, so each body has a fixed size. Every send is 0x005ab630. The windows use 0x00418070, 0x00418190, and 0x00418370.

| Opcode | Writer | Body after the opcode |
|---|---|---|
| 0x0270 | 0x004cae50 and 0x004cb420 | two uint32, the pair at 0x00b72240 and 0x00b72244. Both writers send that pair |
| 0x0271 | 0x004caf20 and 0x004cb420 | that same pair, then the first dword of a 0x64-byte record at index times 0x64 plus 0x00b720c8. 0x004caf20 uses the return of 0x0040a2b0 minus 1, and sends when that index is below the dword at 0x00b72248. 0x004cb420 uses the dword at 0x00b4e300. That site runs when 0x00b714a0 and 0x00b714a4 are both zero |
| 0x0272 | 0x004cb080 | the pair at 0x00b72240 and 0x00b72244 |
| 0x0275 | 0x004cb420, two sites | the same pair and record dword as 0x0271. One site uses the return of 0x0040a2b0 minus 1, and sends when the dword at 0x00b4d900 is 10, the dword at 0x00b4e300 is -1, the index is in range, and the record's first dword is nonzero. The other site uses 0x00b4e300 and runs when 0x00b714a0 or 0x00b714a4 is nonzero |
| 0x0276 | 0x00501130 | the pair at 0x00be0810 and 0x00be0814, then the byte 3 |
| 0x0276 | 0x005dbd50 | two uint32 from the pair 0x004190b0 writes, then the byte 5 |
| 0x027a | 0x005ee290 | one byte. The byte is 1 when bit 0 of the dword at the object plus 0x1c70 is clear, and 0 when that bit is set |
| 0x02a0 | 0x0061bdf0 | two uint32 from the node plus 0x10 and plus 0x14, one uint32 from plus 0x18, and one byte. The byte is edx on entry. The node is walked from 0x00c4dc04 until plus 8 equals ecx |
| 0x02a3 | 0x004c2940 | the pair at 0x00b71b48 and 0x00b71b4c, one byte from the slot at index times 0x1c plus 0x00b71980, and two uint32 from the stack. The index is ecx, decremented when 0x00b71ba0 is nonzero. The send requires the pair nonzero, the index below 0x10, the slot state nonzero, and 0x005ebce0 returning 2 |
| 0x02a8 | 0x004c7300 | the pair at 0x00bddfa0 and 0x00bddfa4, then two uint32 from the entry at the caller's index in the array at the object plus 0x1d3c. The index must be below the dword at the object plus 0x1d38, and the pair must be nonzero |
| 0x02a8 | 0x004c7970 | that same global pair, then two uint32 from the pointer at the return of 0x006228a0 plus 8. A zero return does not send |
| 0x02a8 | 0x004f9b30 | that same global pair, then two uint32 from the same kind of return. A zero return does not send |
| 0x02a8 | 0x004fa0e0 | that same global pair, then two uint32 from the return of 0x006228a0 plus 8. A zero return does not send |
| 0x02a8 | 0x004fbfe0 | that same global pair, then two uint32 that are both 0 |
| 0x02aa | 0x005df980 | the pair at 0x00c4d7a0 and 0x00c4d7a4 |
| 0x02ac | 0x0048b770 | the pair at 0x00b4e358 and 0x00b4e35c |
| 0x02bf | 0x004e76e0 | one byte. For i from 0 through 3, a nonzero return from 0x006f1c10 with edx equal to i plus 1 sets bit i |
| 0x02d6 | 0x004c80a0 | the pair at 0x00b71fc0 and 0x00b71fc4 |
| 0x02ea | 0x004bd650 | the pair at 0x00b714a0 and 0x00b714a4 |
| 0x02f0 | 0x005dfba0 | the pair at 0x00c4d7b0 and 0x00c4d7b4 |
| 0x02f3 | 0x004bccb0 | the pair at 0x00b714a0 and 0x00b714a4, the caller's ecx, and one byte. The byte is bit 30 of the dword at the record from 0x004bd160, after that bit is inverted |
| 0x0331 | 0x0049a870 | two uint32 from the stack at plus 0x28 and plus 0x2c. The send requires 0x004a1ca0 nonzero, a tested value equal to 6, and the pair not both zero |
| 0x0336 | 0x004c4290 | the uint32 0, then a mask. Bits come from four calls of 0x006f3620 with edx 1 through 4. Each return v in 1 through 0x1f, all different, sets bit v minus 1 |
| 0x0336 | 0x004c4400 | one uint32, the return of 0x0040a2b0 after 0x006f3620 with edx 1, then the uint32 0. The send requires that return in 1 through 10 |

Opcode 0x0243 is the cache-miss writer already on [Packet fields](re7-packets.md).

## Cache queries

These opcodes are not pushed straight into the appender. A thunk passes six dwords to an init, nearest first the FourCC, the filename pointer, the opcode, the next dword, and two flag bytes. The creature thunk calls 0x00556060, which stores those six at plus 0x28, plus 0x2c, plus 0x30, plus 0x34, plus 0x38, and plus 0x39. The other six inits are 0x00557bd0, 0x0055b0a0, 0x0055cba0, 0x00560460, 0x0055e6a0, and 0x00567350. Each returns with ret 0x18. The tail stores 0xc at the object plus 4 and 0xffffffff at plus 0x24, then copies the same six slots. Item cache stores 0x57 at plus 0x34. The other six thunks push 0 for that slot.

The miss window at 0x00556aa0 loads plus 0x30 and appends it through 0x00418190, appends one more dword, and, when the byte at plus 0x38 is nonzero, appends two dwords from the pointer argument through 0x00418370. It then calls 0x005ab630. The window at 0x00558560 matches that append through the pair call. The window at 0x0055f080 appends plus 0x30 and then two uint32 through 0x00418370. Its byte at plus 0x38 is 0, so the following pair append is skipped, and it calls 0x005ab630.

| Opcode | Object | File | Thunk | Init | FourCC dword | Byte at plus 0x38 | Byte at plus 0x39 |
|---|---|---|---|---|---|---|---|
| 0x0060 | 0x00c0e354 | creaturecache.wdb | 0x00554b40 | 0x00556060 | 0x574d4f42 | 1 | 1 |
| 0x005e | 0x00c0e318 | gameobjectcache.wdb | 0x00554b90 | 0x00557bd0 | 0x57474f42 | 1 | 1 |
| 0x0056 | 0x00c0e2a0 | itemcache.wdb | 0x00554c30 | 0x0055b0a0 | 0x57494442 | 1 | 1 |
| 0x017f | 0x00c0e264 | npccache.wdb | 0x00554c80 | 0x0055cba0 | 0x574e5043 | 1 | 1 |
| 0x0054 | 0x00c0e1ec | guildcache.wdb | 0x00554d20 | 0x00560460 | 0x57474c44 | 0 | 0 |
| 0x0050 | 0x00c0e228 | namecache.wdb | 0x00554cd0 | 0x0055e6a0 | 0x574e414d | 0 | 0 |
| 0x01c6 | 0x00c0e0fc | petitioncache.wdb | 0x00554e60 | 0x00567350 | 0x5750544e | 1 | 0 |

## Channel commands

0x004a00f0 appends edx through 0x00418190, appends one C string through 0x00418430, and calls 0x005ab630. 0x004a04b0 appends edx, one C string, and a second C string from 0x006f3690 with edx 2, then calls 0x005ab630.

| Opcode | Thunk | Name | Sender |
|---|---|---|---|
| 0x009a | 0x004a00d0 | ListChannelByName | 0x004a00f0 |
| 0x009d | 0x004a0490 | SetChannelOwner | 0x004a04b0 |
| 0x009e | 0x004a05c0 | DisplayChannelOwner | 0x004a00f0 |
| 0x009f | 0x004a06b0 | ChannelModerator | 0x004a04b0 |
| 0x00a0 | 0x004a06d0 | ChannelUnmoderator | 0x004a04b0 |
| 0x00a1 | 0x004a06f0 | ChannelMute | 0x004a04b0 |
| 0x00a2 | 0x004a0710 | ChannelUnmute | 0x004a04b0 |
| 0x00a3 | 0x004a0730 | ChannelInvite | 0x004a04b0 |
| 0x00a4 | 0x004a0750 | ChannelKick | 0x004a04b0 |
| 0x00a5 | 0x004a0770 | ChannelBan | 0x004a04b0 |
| 0x00a6 | 0x004a0790 | ChannelUnban | 0x004a04b0 |
| 0x00a7 | 0x004a07b0 | ChannelToggleAnnouncements | 0x004a00f0 |
| 0x00a8 | 0x004a07d0 | ChannelModerate | 0x004a00f0 |
