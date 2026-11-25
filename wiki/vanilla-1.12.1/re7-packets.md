# Packet fields read from this executable

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. A field is named only when this executable contains the name. Public layouts that this handler does not distinguish are not repeated as its tests.

The readers and writers used below are the shared cursor calls. One call reads a byte and advances 1. Two calls each read a dword and advance 4. One call reads 8 bytes. One call reads 4 bytes on the float path and advances 4. One call reads a C string up to the cap it is given. One call copies a given byte count. On the write side, one call stores a byte, three calls each store a dword, and one call stores two dwords. No handler opened for this page tests a cast-flag bit.

## Quest request items, opcode 0x018b

The shared dispatcher is 0x005e59b0. Opcode 0x018b calls 0x005dc050 after the active player resolves through a typed lookup of type 0x51f. Other opcodes in that switch were left unread.

The read is an 8-byte guid, a dword, a C string capped at 0x200, a C string capped at 0x800, four dwords, a count, that many triples of three dwords, and four more dwords. Nothing in that sequence is skipped. The item loop is not clamped. The local buffers hold six dwords.

The four dwords after the triples are each tested only for zero. Any zero passes flag 0. All four nonzero passes flag 1. The value 3 is not tested. The handler does not split them into a completable value and two flag words, and it does not name them.

The item-id slot of each triple and the second of the four dwords before the count are consumed and not referenced again in this function. The first of those four is passed on when a typed lookup of the guid with type 0xaf8 hits. The third and fourth are passed into 0x00501070. 0x00501070 returns with ret 0x18 at 0x00501128. It stores the dword at ebp plus 0x18 at 0x00be0820, the dword at ebp plus 0x14 at 0x00be083c, and the dword at ebp plus 0x1c at 0x00be0824. A count at ebp plus 0x10 signed below 6 reaches 0x005010d0. The fill address is the dword at ebp plus 0xc times 0x24 plus 0x00bdf03c. Each step stores 0 at eax minus 4, 0 at eax, and 1 at eax plus 4, adds 0x24, and repeats while eax is below 0x00bdf114. A saved dword of 0 writes 0x00bdf038, 0x00bdf03c, and 0x00bdf040. 0x0060bbc0 returns with ret 8 at 0x0060bca0. It stores 0xffffffff at this plus 0xc24 before the branch on the dword at ebp plus 0xc.

## Quest complete, opcode 0x0191

The same dispatcher calls 0x005dc400. It reads five dwords, then a count loop of an id dword and a count dword. The count loop is not clamped.

The first dword is passed to 0x00562a40 with ecx 0x00c0e1b0. The stack, nearest first, is that dword, the address of the two zeros at ebp minus 0x50, 0x005dc710, 0, and 0. An id of 0 returns eax 0 with ret 0x14 at 0x00562a5c. The second dword is read into ebp minus 0x54 and no instruction from there through 0x005dc70f addresses that slot again. That is the dword the town page left unknown. A zero dword at ebp plus 0x10 returns eax 0 with ret 0x14 at 0x00562ba7 and does not call 0x00418190. A nonzero dword pushes the dword at the cache plus 0x30 and calls 0x00418190, then pushes the id and calls 0x00418190 again. A nonzero byte at the cache plus 0x38 pushes the two dwords at the pointer and calls 0x00418370. 0x005ab630 follows, and that path also returns eax 0 with ret 0x14. This handler's callback is 0x005dc710, so the send runs. The constructor at 0x00554d87 stores 0x5c at plus 0x30 and byte 0 at plus 0x38 of 0x00c0e1b0, so the two-dword write is skipped. [World systems](re7-world.md) records that send. The third dword, when nonzero, is passed to event 0x95. The fourth dword, when signed greater than 0, is ecx for 0x006c6260. edx is the address of ebp minus 0x30, and nothing is pushed. The following loop walks 0x10-byte slots from 0x0080af20 up to 0x0080af50. The three slots are COPPER, SILVER, and GOLD. The fifth dword is the item count. No string names the unused second dword.

## Creature query response, opcode 0x0061

0x005550e0 is registered with ecx 0x61. It returns with ret 8 and eax 1. It does not call a reader. ecx is 0x00c0e354, the creature cache object. The stack dwords, nearest first, are the packet and then 1. It calls 0x00556e20, which reads one entry dword. A negative entry is masked with 0x7fffffff and does not continue into the body. A non-negative entry calls 0x007c8120.

That decoder reads four C strings capped at 0x100, stored at record +0x00, +0x04, +0x08, and +0x0c. An empty name after the first copies the previous pointer. It then reads a subname capped at 0x100 at +0x10, seven dwords at +0x14, +0x18, +0x1c, +0x20, +0x24, +0x28, and +0x2c, and two bytes stored as 0 or 1 at +0x30 and +0x31.

The dword the combat page left unknown is the fifth of those seven, stored at +0x24. The decoder does not name it. [Field readers](re7-fields.md) records GetPetHappiness using that dword as a PetPersonality.dbc row id. This page does not replace that filename. The dword reader at 0x007c81de takes the address of record +0x28, and the dword reader at 0x007c81e9 takes the address of record +0x2c. 0x00604600 calls 0x00556aa0 with ecx 0x00c0e354 and, when the return is nonzero, stores it at the object from 0x00468460 plus 0xb30. 0x00529a40 loads that pointer from its first stack argument plus 0xb30 and reads the dword at plus 0x28. A value signed below 0, or signed above the dword at 0x00c0de44, skips the index. Otherwise the dword at 0x00c0de40 indexed by that value is loaded. 0x00529a40 returns with ret 0xc at 0x00529e96. 0x004cba13 calls 0x00556aa0 with the same ecx. A nonzero return is passed to 0x00505cb0, which stores it at this plus 0x3f0 and, when the dword at this plus 0xd4 is nonzero, passes it to 0x00505a70. 0x00505a70 reads the dword at that pointer plus 0x2c. A null pointer, a value signed below 0, or a value signed above the dword at 0x00c0de94 returns with ret 4 at 0x00505b2a. Otherwise the dword at 0x00c0de90 indexed by that value is loaded, and a nonzero row loads the dword at the row plus 4. The executable does not name either dword.

## Account data times, opcode 0x0209

0x005af8e0 walks records from 0x0085dcf0, stride 0x2c, while the pointer is below 0x0085de50. That is eight iterations. Each iteration copies 16 bytes. The packet body in this function is those eight groups, 128 bytes, which is 32 uint32s. The eight filenames and the low byte of each record are on [Saved account data](re7-saved.md). The walk passes that low byte into 0x005af940 with the dword at record +8, and it passes the iteration count, 0 through 7, to 0x005afa10.

0x005af940, 0x005afa10, 0x005af9c0, 0x005afe50, 0x005afae0, and 0x005afbe0 are on [Cache records](re8-cache.md).

## Ready check, opcode 0x0322

Server handler 0x004ba360. When the active player guid differs from the guid at 0x00bc75f8 and 0x00bc75fc, it reads no body bytes. It may raise event 0x1c6, stores the tick plus 30000 at 0x00b713f4, and returns.

When the guids match, a virtual call at +0x14 on the store can return 0 and then an 8-byte guid is read. The same virtual is called again. A 0 return reads one state byte. On a member whose guid matches, member +0x158 is set to 0. State byte 0 also formats a name and calls 0x0049a870. Any other byte still clears +0x158 and skips that message. The only value test is byte 0 versus any other byte. No string names the byte.

If any member still has +0x158 equal to 1 and bit 0 of the byte at member +0x18 set, the function returns. Otherwise it stores the tick minus 1 at 0x00b713f4 and calls 0x004bb310. One path in 0x004bb310 stores 0 at 0x00b713f4. The function returns with a plain ret at 0x004bb46f and at 0x004bb4a7.

Client writer 0x004bb1d0 writes only the opcode dword. That is the empty body. It runs when the local guid matches, sets the local member's +0x158 to 0 and the other members' +0x158 to 1, and sets the timer to now plus 30000. Client writer 0x004bc090 writes the opcode dword and then one byte, the low byte of the return of 0x006f1c10 with argument 0. The registration loop at 0x004bc133 passes the bytes at 0x008472d4, ConfirmReadyCheck, in ecx and 0x004bc090 in edx to 0x00704120. 0x00704120 jumps to 0x006f3e20, which adds 0xffffffe0 to the dword at this plus 8 and returns with a plain ret at 0x006f3e9e. 0x006f1c10 returns with ret 4. This caller pushes 0 and sets edx to 1. 0x006f3400 selects the arm. A null pointer, tag 0, and tag 2 return 0 for this caller. Tag 1 is 0x006f3660. It returns 1 when the dword at the pointer from 0x006f3410 is 1 and the dword at plus 8 is nonzero, and otherwise returns 0. Tag 3 is 0x006f3620, which returns a qword in st(0) with a plain ret. A dword of 3 at that pointer loads the qword at plus 8. A null pointer loads 0.0 from 0x00802970. The caller then calls 0x0040a2b0. It sets both rounding-control bits, writes the qword with fistp, returns the low dword in eax and the high dword in edx, and returns with a plain ret at 0x0040a2d6. Tag 4 is 0x006f3690. A null pointer returns 0. A dword of 4 at that pointer returns the dword at plus 8 plus 0x10, and the caller reads the byte there. Any other dword calls 0x006f7c80. That function returns 0 with a plain ret at 0x006f7c98 when the dword is not 3. When the dword is 3 it stores 4 over that dword and returns 1 with a plain ret at 0x006f7ce9. 0x0049a870 returns with ret 0x28 and 0x00703bf0 returns with ret 4 on the transfer-abort path.

## Realm connection

Opcodes 0x01ec, 0x01ee, and 0x003b reach the handlers already described on the [protocol page](protocol.md). Their bodies were not re-read. Opcode 0x004d and opcode 0x004c are both registered on 0x005b3ea0 through 0x00537a60, at 0x005b3b24 and at 0x005b3b42. The nearest stack dword is the opcode. edx equal to 0x4d jumps to 0x005b3f26, which calls 0x005b4620. That function calls the virtual at plus 0x50 with no stack dword, stores nothing, and returns 1 with ret 0xc. edx equal to 0x4c is index 0x12 of the byte map at 0x005b3fe8. That byte is 4, and the dword it selects at 0x005b3fd0 is 0x005b3f17, which calls 0x005b4630. That function reads one dword through 0x00418e30 and one byte through 0x00418cb0. The virtual at plus 0x54 receives the dword nearest and the zero-extended byte next. Neither value is stored after that call. The return is 1 with ret 0xc. No string in either function names the opcode.

Opcode 0x02ef calls 0x005b4260. That function pushes the string SMSG_ADDON_INFO, calls 0x0051da70, then continues. 0x0051da70 walks the addon list. For an addon whose byte at +0x28 is nonzero it reads one byte, then one byte stored at addon +0xc1. When that second byte is nonzero it reads a third byte, and when that third byte is nonzero it copies 0x100 bytes to addon +0xc2, then reads one dword and compares it with addon +0x20. It then reads another byte, and when that byte is nonzero it reads a C string capped at 0x100 and stores the copy at addon +0x30. A first byte of 2 sets addon +0x29 to 1. A first byte of 0 sets addon +0x24 to 2 and skips the path-format work. The packet fields above are still read before that skip. The path strings on the continuing path are Interface\AddOns\%s\%s.toc and Interface\AddOns\%s\Bindings.xml. Those name files, not packet fields. 0x0051dce0 returns with a plain ret at 0x0051dd70. It pushes the bytes at 0x008538cc, Interface\AddOns\%s, and the bytes at 0x008538c4, \%s.pub. 0x0051dde0 returns with a plain ret at 0x0051de1c. It pushes the bytes at 0x00853878, Interface\AddOns\%s\%s.url.

Opcode 0x003a reads one byte and passes it to virtual +0x44 at 0x005b45aa. Opcode 0x003c reads one byte and passes it to virtual +0x48 at 0x005b45da. Opcode 0x0041 reads one byte and passes it to virtual +0x4c at 0x005b460a. Opcode 0x004f calls virtual +0x58 at 0x005b4682 and pushes nothing. The constructor at 0x005b3aac stores the table 0x0080a658. The dwords at +0x44, +0x48, +0x4c, and +0x58 are all 0x0040a2d7. That function pushes 0x19, calls 0x004099c8, pops that dword, and returns. It does not read the byte. 0x004099c8 returns with a plain ret at 0x004099ec and leaves the 0x19 for the caller. It also calls the dword at 0x0082f264, which is 0x0040a31e. That function pushes 0, pushes 1, pushes the stack dword, calls 0x0040a34d, and returns with a plain ret at 0x0040a32e. 0x0040a34d returns with a plain ret at 0x0040a3df and stores edi at 0x0088395c. No string names those bytes.

## Buy item, opcode 0x01a2

Writer 0x005e1e90 is called from BuyMerchantItem. The usage string is Usage: BuyMerchantItem(index). The image writes the opcode, an 8-byte vendor guid, an item-id dword, an amount byte, and one trailing byte. The trailing byte is the immediate 1.

The amount starts at 1. Script argument 2 replaces it when the truncated value is greater than or equal to 1, and a value that is not strictly below 255 is stored as 255. The vendor guid is the pair at 0x00bddfa0 and 0x00bddfa4 and must be nonzero. The index is script argument 1 minus 1. The row is that index times 0x1c plus 0x00bdd118. The dword at row +0 must be nonzero. The item id written is the dword at row +4. No string names the trailing byte.

## Destroy item, opcode 0x0111

Writer 0x004897b0 is reached from DeleteCursorItem. It writes the opcode, one byte, one byte, and one dword. There is no third byte store and no separate amount byte after the slot.

The first byte is the container index in the player array at player +0x1d3c, count at +0x1d38, or 0xff when the guid is absent. The second byte is the low byte of the slot dword at 0x00b4b400. The dword is the value at 0x00b4b40c. Pickup stores 0 there. A partial split stores the split count, or 0 when that count equals the stack size. The three bytes the town page called unknown are the upper three bytes of this one uint32. No string names it.

A virtual call on the looked-up item can skip the send when bit 0x20 of its return is set, and that path raises event 0x152. That bit was not followed. Other immediates of 0x111 in the image are not this writer.

## Spline done, opcode 0x02c9

Writer 0x00600b10 is called from 0x00619de0. It writes opcode 0x02c9 through the shared movement builder, then one dword, then one dword that holds a float.

The first of those two is the dword at +0x28 of the object stored at this +0xa4. The writer does not name it a counter. The object that fills +0x28 was not found. The float is computed before the send: 1.0 when the signed dword at spline +0x24 is 0, otherwise 0.0 when the signed dword at spline +0x20 is negative, otherwise 1.0 when bit 0 of the byte at spline +0x18 is set, otherwise the float quotient of spline +0x20 over spline +0x24. Before the send, 4 is ORed into the dword at spline +0x18.

0x00600860 writes the opcode through 0x00418190 and returns 1 with ret 0x14 at 0x00600960, or 0 with ret 0x14 at 0x006009a8. 0x007ccc10 returns 1 for 0xe9, 0xeb, 0xc7, 0xe3, 0xe5, 0xe7, 0x2db, 0x2dd, 0x2df, 0xf6, 0x2cf, 0x2d0, 0xf0, and 0x2d1. Only those opcodes write the 8 bytes at this plus 8. 0x02c9 returns 0 from that test. A zero return still reaches the movement block when the pointer at this plus 0x118 plus 0xa4 is 0, or bit 0x4 is set at that pointer plus 0x18, or 0x007cccb0 returns nonzero, and the two dwords at this plus 8 match 0x00c4da98 and 0x00c4da9c. That path does not write the extra dword. 0x007ccb90 returns 1 for the same opcodes except 0x2d1, and that return writes the dword at ebp plus 0x18. 0x006009b0 returns 1 for 0xe3, 0xe5, 0xe7, 0x2db, 0x2dd, 0x2df, 0xf6, 0x2cf, and 0x2d0, and that return writes the dword at ebp plus 0x14. 0x02c9 is in neither list. 0x00600b10 pushes 0 for both of those dwords, then writes its second stack dword through 0x004181f0 and its third through 0x004183d0. [Animation blend](re8-anim.md) passes the dword at plus 0x28 as that second dword. The movement block is 0x0047ecb0, recorded on [Flag 0x04000000](re5-step.md). One test in that builder loads a dword at unit +0x118 plus 0x40, tests bit 0x2000, and on a hit ORs 0x80 into unit +0xc58. That test does not write a movement-info field. The movement block lives at unit +0x9a8, so this is a different dword than movement +0x40.

## Item text query, opcode 0x0243

The sender is the cache miss path 0x00569980, not three independent stores. The item-text cache is built with FourCC 0x57495458, filename itemtextcache.wdb, and opcode 0x0243. The opcode is stored at cache +0x30. A flag byte at cache +0x38 is 1. The object used at the mail call is 0x00c0e0c0.

The miss path writes the opcode, then the item-text id as one dword. Because the flag byte is set, it also writes 8 bytes from the pointer it was given. The send runs only when the callback argument is nonzero.

On the GetInboxText path the item-text id comes from mail record +0x114. The 8 bytes are the message id at mail record +0, and that id sign-extended and then ORed with 0x70000000. A non-negative message id therefore sends high dword 0x70000000. A negative id leaves high dword 0x7fffffff. The low dword is not loaded from mail +0x118. The executable does not name either half. This writer does not emit three independent uint32s.

The response handler and its callee were not read. Other callers of the miss path, including the page path and GetInboxInvoiceInfo, were not re-opened. An opcode immediate also sits in a dword table at 0x00839850. No .text reference of that table was used as a writer.

## Mail list, opcode 0x023b

Handler 0x004ad1b0 reads one count byte, then that many mails. Each mail reads a message-id dword at record +0 and a type byte stored zero-extended at +0x04. Type 0 reads an 8-byte guid at +0x08 and stores 0 at +0x10. Types 1 through 4 read one dword at +0x10 and store 0 at +0x08 and +0x0c. Type 5 or above reads no sender field. The handler does not name type 1.

Then, for every type: a C string at +0x14 capped at 0x7fffffff, a dword at +0x114, a dword at +0x118, a dword at +0x11c, dwords at +0x120, +0x124, +0x128, and +0x12c, one byte at +0x130, dwords at +0x134, +0x138, +0x13c, +0x140, +0x144, and +0x148, a 4-byte float at +0x14c, and a dword at +0x25c. The function then stores 0 at +0x250 and +0x254 and stores 0xffffffff at +0x258.

The dword the services page called unknown1 is the read at +0x118, between the item-text id at +0x114 and the stationery dword at +0x11c. This function does not read +0x118 again. Inside this handler, +0x120 and +0x140 choose between send opcodes 0x0249 and 0x0248, and +0x11c is tested against 1. 0x004aebc0 pushes the bytes at 0x008463b8, Usage: GetInboxHeaderInfo(index). One return at 0x004af064 sets eax to 0xd. The index is the return of 0x0040a2b0 after 0x006f3620, decremented by 1. An index unsigned at or above the dword at 0x00b6efc0 is rejected. Otherwise the record is the dword at 0x00b6ef54 indexed by that value. At 0x004aec76 the dword at that record plus 0x118 is loaded. A value signed below 1, or signed above the dword at 0x00c0da34, does not index. Otherwise the dword at 0x00c0da30 indexed by that value is loaded, and a nonzero pointer loads the dword at the row plus 4. That pointer is the middle stack dword of 0x0064a760. The nearest is 0x00b6ee48 and the farthest is 0x104. 0x0064a760 returns with ret 0xc. A null nearest or a null next dword pushes 0x57, calls 0x0064e850, and returns 0. A zero farthest dword returns 0. Otherwise it copies the next string onto the end of the nearest string, stops before the start plus the farthest dword minus 1, writes a 0 byte, and returns the length. The executable does not name +0x118.

## Petition show list, opcode 0x01bc

Dispatcher 0x005e5050 sends opcode 0x01bc to 0x005eeb80. That function reads an 8-byte guid and one count byte, zeroes 0x32 dwords at 0x00c4d3d0, then reads the count as that many rows of five dwords. The row loop is not clamped to those 0x32 dwords. The fifth dword of the first row lands at 0x00c4d3e0.

After the loop, a typed lookup of the guid with type 0x25a6 must hit, bits 9 and 10 of the dword at the looked-up object's +0x110 plus 0x234 must both be set, and bit 0 of the first row's fifth dword must be set, before the function continues. Only bit 0 of the first row is tested. The same dword in later rows is stored and not tested here. Bits 9 and 10 belong to the looked-up object, not to a cast-flag or movement-info word. No string names the fifth dword. That bit is the byte at 0x00c4d3e0 tested with 1. When it is set, the function calls 0x004f4fb0 with ecx 0x00c4d3d0. The nearest stack dword is the low half of the qword read at entry, at ebp minus 0xc, and the next is the high half at ebp minus 8. 0x004f4fb0 returns with ret 0x8 at 0x004f500b. It stores the nearest dword at 0x00bdceb0 and the next dword at 0x00bdceb4, copies five dwords from ecx onto 0x00bdce44, and calls 0x00703e50 with ecx 0x17a.

## New world, opcode 0x003e

0x00401b00 is registered with ecx 0x3e. It returns with ret 8. It reads one dword through 0x00418eb0 into 0x0088262c, then four floats through 0x00419130 into 0x0088268c, 0x00882690, 0x00882694, and 0x00882680. It then calls the virtual at the packet plus 0x14. One arm sets ecx to the bytes at 0x0082e3cc, which are Bad SMSG_NEW_WORLD followed by a newline, calls 0x0063cb50, calls the virtual at plus 0x18, and returns. Another arm compares the dword with the count at 0x00c0daac, sets ecx to the bytes at 0x0082e3b0, which are Bad SMSG_NEW_WORLD zoneID followed by a newline, calls 0x0063cb50, and returns. The remaining arm pushes 1 and calls 0x004200a0. 0x0063cb50 and 0x004200a0 are on [World transfer](re8-transfer.md).

## Transfer abort, opcode 0x0040

0x004019a0 is registered with ecx 0x40. It returns with ret 8. It reads one byte through 0x00418cb0. It decrements that byte and compares it with 4. Unsigned above 4 jumps to 0x00401a04. Otherwise it jumps through the table at 0x00401a20. Byte 1 loads the bytes at 0x0082e34c, TRANSFER_ABORT_MAX_PLAYERS. Byte 2 loads 0x0082e330, TRANSFER_ABORT_NOT_FOUND. Byte 3 loads 0x0082e30c, TRANSFER_ABORT_TOO_MANY_INSTANCES. Byte 5 loads 0x0082e2ec, TRANSFER_ABORT_ZONE_IN_COMBAT. Those four arms share the site at 0x004019da. Eleven zero dwords are pushed. edx is 0xffffffff. ecx is the string for that arm. 0x00703bf0 returns with ret 4, so its stack dword is the nearest 0. 0x0049a870 is then called with ecx equal to that return and edx equal to 0xa. It returns with ret 0x28, so its stack is the ten zeros that remain. Byte 4 and every other byte skip both calls. The shared tail pushes the bytes at 0x0082e2d0, which are World transfer aborted..., calls 0x0063cd50, and calls 0x00407e80. 0x0063cd50 and 0x00407e80 are on [World transfer](re8-transfer.md).

## Transfer pending, opcode 0x003f

0x00401900 is registered with ecx 0x3f. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30 into the slot at ebp minus 4, after storing 0 there. It then calls the virtual at the packet plus 0x14. A nonzero return skips the next two reads. edi stays 0 and ebx stays 0xffffffff. A zero return reads one dword through 0x00418eb0 into edi and one dword through 0x00418e30 into ebx. Both paths call 0x00495920, push the bytes at 0x0082e2b4, which are World transfer pending..., and call 0x0063cd50. A zero edi, or a ebx of 0xffffffff, calls 0x00406640 with ecx equal to the first dword. Any other pair calls 0x004072c0 with ecx equal to the second dword, edx equal to the third, and the first dword on the stack. 0x00495920, 0x0063cd50, 0x00406640, and 0x004072c0 are on [World transfer](re8-transfer.md).

## Item cache results, opcodes 0x0058 and 0x0059

0x00555140 is registered with ecx 0x58. 0x00555160 is registered with ecx 0x59. Both return with ret 8 and eax 1. Both call 0x0055bdb0 with ecx equal to 0x00c0e2a0, the item cache object. The stack dwords, nearest first, are the packet and then 1 for opcode 0x0058, or the packet and then 0 for opcode 0x0059. 0x0055bdb0 is on [Cache records](re8-cache.md).

## Name cache result, opcode 0x0051

0x005551a0 is registered with ecx 0x51. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0, one C string with cap 0x30 through 0x004191b0, one C string with cap 0x100 through 0x004191b0, and three dwords through 0x00418eb0. One path calls 0x0055f310 with ecx 0x00c0e228, the name cache object. It masks the high dword with 0xf0000000. xor ecx, ecx and the following test ecx, ecx never take the jump. Equal to 0x90000000 calls 0x00560370 with that high dword and the low dword. Not equal skips that call. The other path calls 0x0055f6f0 with those two dwords and the same ecx. A zero first byte of the cap-0x30 string calls 0x0055f6f0. A nonzero byte calls 0x0055f310. 0x0055f310, 0x0055f6f0, and 0x00560370 are on [Cache records](re8-cache.md).

## Guild cache result, opcode 0x0055

0x00555290 is registered with ecx 0x55. It calls 0x0062f260 and returns with ret 8 and eax 1. 0x0062f260 returns with ret 4. It reads one dword through 0x00418eb0 at the buffer, one C string with cap 0x60 at plus 4, ten C strings with cap 0x40 from plus 0x64 stepping by 0x40, and five dwords through 0x00418e30 at plus 0x2e4, plus 0x2e8, plus 0x2ec, plus 0x2f0, and plus 0x2f4. One path then calls 0x00561070 with ecx 0x00c0e1ec, the guild cache object. The other calls 0x00561390 with the same ecx. A zero byte at the buffer plus 4 calls 0x00561390. A nonzero byte calls 0x00561070. Both are on [Cache records](re8-cache.md).

## Pet name cache result, opcode 0x0053

0x00555480 is registered with ecx 0x53 at 0x0055509c. It returns with ret 8 and eax 1. It reads one dword through 0x00418eb0, one C string with cap 0x50 through 0x004191b0, and a second dword through 0x00418eb0. A nonzero first byte of that string calls 0x00566470 with the first dword and the string. A zero byte calls 0x00566750 with the first dword. ecx is 0x00c0e138. The second dword is not an argument of either call. Both callees are on [Cache records](re8-cache.md).

## NPC cache result, opcode 0x0180

0x00555180 is registered with ecx 0x180. It returns with ret 8 and eax 1. It calls 0x0055d8b0 with ecx equal to 0x00c0e264, the npc cache object. The stack dwords, nearest first, are the packet and 1. 0x0055d8b0 is on [Cache records](re8-cache.md).

## Game object query response, opcode 0x005f

0x00555100 is registered with ecx 0x5f. It returns with ret 8 and eax 1. It does not call a reader. ecx is 0x00c0e318, the game object cache object. The stack dwords, nearest first, are the packet and then 1. It calls 0x005588e0. That callee is on [Cache records](re8-cache.md).

## Opcode 0x005b

0x00555460 is registered with ecx 0x5b. It returns with ret 8 and eax 1. It does not call a reader. ecx is 0x00c0e174. The stack dwords, nearest first, are the packet and then 1. It calls 0x00564ab0. That callee is on [Cache records](re8-cache.md).

## Opcode 0x005d

0x00555300 is registered with ecx 0x5d. It returns with ret 8 and eax 1 at 0x00555439 and at 0x00555455. eax is 0x18dc and 0x0040a280 is called with no stack argument. ebx is 0. The local is ebp minus 0x18dc. Dwords 0 run from its first byte through plus 0x38. A loop of 4 writes 0 at plus 0x3c through plus 0x48 and 1 at plus 0x4c through plus 0x58. A loop of 6 writes 0 at plus 0x5c through plus 0x70 and 1 at plus 0x74 through plus 0x88. Dwords 0 follow at plus 0x8c, plus 0x90, plus 0x94, and plus 0x98. Bytes 0 are stored at plus 0x9c, plus 0x29c, plus 0xa9c, and plus 0x129c. Four passes write 16 zero dwords from plus 0x149c through plus 0x14d8 and bytes 0 at plus 0x14dc, plus 0x15dc, plus 0x16dc, and plus 0x17dc.

The handler does not call a reader. It pushes the packet and calls 0x006dbf60 with ecx equal to that local. The byte at plus 0x9c is then compared with 0. Nonzero pushes the first dword and then the local, sets ecx to 0x00c0e1b0, and calls 0x00562c80. Zero pushes only that first dword, uses the same ecx, and calls 0x00563150. 0x006dbf60, 0x00562c80, and 0x00563150 are on [Cache records](re8-cache.md).

## Opcode 0x0063

0x005adf60 is registered with ecx 0x63. It returns with ret 8 and eax 1 at 0x005ae139 and at 0x005ae150. esi is the packet. It does not store 0x007ff9e4 and it does not call 0x005ab630.

The first read goes through 0x00418fb0 into the dword at ebp minus 0x14. The handler uses that dword as the count. It stores the count at 0x00c2a120, and when the unsigned count is not below 0x32 it overwrites that global with 0x32. The count register stays the raw value. The second read goes through 0x00418fb0 into the dword at ebp minus 0x20, which is stored at 0x00c2a124. 0x00418fb0 is on [Cache records](re8-cache.md).

The flag at ebp minus 0xc starts at 0. A nonzero dword at 0x00c2a12c leaves the flag 0. A zero dword there reads 0x00c2a128. A zero pointer substitutes 3. A nonzero pointer loads the dword at that pointer plus 0x28. Signed below 0 sets the flag to 1. Otherwise a signed compare with the raw count leaves the flag 0 when the value is signed below the count, and sets the flag to 1 when it is signed greater or equal.

A raw count of 0 reads nothing more. Any other count enters the loop, and the index is compared unsigned with the raw count. Each pass reads one C string with cap 0x30 through 0x004191b0, one C string with cap 0x60 through 0x004191b0, and four dwords through 0x00418e30. The four dword slots are stored as 0 before each read.

While the dword at ebp minus 4 is unsigned below 0x1f40, two calls of 0x0064a5a0 copy 0x30 bytes and then 0x60 bytes. edi starts at 0x00c281e8 and each pass adds 0xa0, as does the dword at ebp minus 4. The record base is edi minus 0x30, which starts at 0x00c281b8. The four dwords land at record plus 0x90, plus 0x98, plus 0x94, and plus 0x9c, in that stored order, so the middle two are not in the order they were read. A nonzero flag calls 0x005ae160. ecx is the first string and edx is the second. The stack dwords, nearest first, are the first of the four dwords, the second, the third, and the fourth.

After the loop, 0x0073f727 is called and the handler clears 0x10 bytes. The stack dwords, nearest first, are 0x00c281b8, the clamped count from 0x00c2a120, 0xa0, and 0x005ada00. A zero flag calls 0x00703e50 with ecx 0x184 and no stack argument. A nonzero flag calls 0x00703bf0 with ecx 0x0085dc68. Those bytes are WHO_NUM_RESULTS. edx is the raw count. The stack dwords, nearest first, are 0 and then the raw count. It then calls 0x0064a7f0 and clears 0x10 bytes, pushes ten zero dwords, and calls 0x0049a870 with edx 0xa and ecx the buffer at ebp minus 0x8b0. Those callees were not entered.

## Opcode 0x0065

0x005adda0 is registered with ecx 0x65. It returns with ret 8 and eax 1. It reads one C string with cap 0x100 through 0x004191b0. edx is 0 and ecx is that buffer. It calls 0x0063cb50 with no stack argument. 0x0063cb50 is on [World transfer](re8-transfer.md).

## Opcode 0x0067

0x005add80 is registered with ecx 0x67. It returns with ret 8 and eax 1. It does not call a reader and it does not test the dword at 0x00c28168. ecx is that dword, including when the dword is 0. The only stack argument is the packet. It calls 0x005ae350. That callee is on [Cache records](re8-cache.md).

## Opcode 0x0068

0x005add30 is registered with ecx 0x68. It returns with ret 8 and eax 1. It reads one byte through 0x00418cb0 and one qword through 0x004190b0. A zero dword at 0x00c28168 returns after those reads. A nonzero dword calls 0x005acab0. ecx is that dword. edx is the zero-extended byte. The stack dwords, nearest first, are the byte, the low half of the qword, the high half, and the packet. 0x005acab0 is on [Cache records](re8-cache.md).

## Opcode 0x006b

0x005ae2b0 is registered with ecx 0x6b. It returns with ret 8 and eax 1. It does not call a reader. A zero dword at 0x00c28168 returns immediately. A nonzero dword pushes the packet and calls 0x005af530. The handler does not clear the stack after that call. 0x005af530 is on [Cache records](re8-cache.md).

## Opcode 0x006f

0x005e6730 is registered with ecx 0x6f. It returns with ret 8 and eax 1. It reads one C string with cap 0x30 through 0x004191b0. ecx for 0x0048f420 is that buffer, and there is no stack argument. 0x0048f420 pushes that ecx, the bytes at 0x0082e280, and 0x118, calls 0x00703f50, and returns with a plain ret at 0x0048f433. It does not store. It then calls 0x00496720 and clears 8 bytes. The stack dwords, nearest first, are 0x3c and then the string pointer. 0x00496720 returns with a plain ret at 0x0049684a. Its entry subtracts 0x800 from esp.

## Opcode 0x0071

0x005e6770 is registered with ecx 0x71. It returns with ret 8 and eax 1. It reads one C string with cap 0x30 through 0x004191b0. The next instruction is call 0x0048f440. The handler writes no ecx, edx, or stack argument between the reader and that call. 0x0048f440 sets ecx to 0x119 and jumps to 0x00703e50. It does not read the string.

## Opcode 0x0074

0x005e67a0 is registered with ecx 0x74. It returns with ret 8 and eax 1. It reads one C string with cap 0x30 through 0x004191b0. It calls 0x00496720 and clears 8 bytes. The stack dwords, nearest first, are 0x44 and then the string pointer. It does not call 0x0048f420 or 0x0048f440.

## Opcode 0x0077

0x005e6850 is registered with ecx 0x77. It returns with ret 8 and eax 1. It does not read either stack argument and it does not call a reader. It calls 0x004e84a0 with ecx 1. It pushes 0 and 0 and calls 0x004e8250. It then calls 0x00496720 with 0x46 and clears 4 bytes. 0x00496720 returns with a plain ret at 0x0049684a. Its entry subtracts 0x800 from esp. 0x004e8250 returns with ret 8 at 0x004e82b0 and at 0x004e82c9. The nearest stack dword is compared with 0x00bc75f8 and the next with 0x00bc75fc. Both equal returns with no store. Otherwise both are stored, 0xffffffff is stored at 0x0084c150, and a match in the four pairs at 0x00bc6f48 replaces that dword with the index. It then calls 0x00703e50 with ecx 0xdb. 0x004e84a0 returns with a plain ret at 0x004e85cd and stores ebx at 0x00bc75f8.

## Opcode 0x0079

0x005e67d0 is registered with ecx 0x79. It returns with ret 8 and eax 1 at 0x005e6832 and at 0x005e6847. It reads one C string with cap 0x30 through 0x004191b0. It pushes 0x90 and calls 0x00468550. It does not clear the stack. It then calls 0x00468460 with ecx 0x10 and edx 0x0085f948. Those bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.h. The stack dwords, nearest first, are the low half of the return and then the high half.

A zero return pushes 0x40, calls 0x00496720, clears 4 bytes, and returns. A nonzero return calls 0x00609210 with ecx equal to that return. 0x00609210 returns with ret 4 at 0x0060928c. One path stores ecx through edx. The stack dwords, nearest first, are 0, the string pointer, and 0x30. Its return is pushed and 0x0064a4c0 is called. A zero return takes the same 0x40 path. A nonzero return calls 0x00496720 and clears 8 bytes. The stack dwords, nearest first, are 0x3f and then the string pointer. Those callees were not entered.

## Opcode 0x007c

0x005e6880 is registered with ecx 0x7c. It returns with ret 8 and eax 1. It does not read either stack argument and it does not call a reader. It calls 0x004e86d0 with no argument written here. 0x004e86d0 returns with a plain ret at 0x004e86eb. It walks the four pairs at 0x00bc6f48, stride 8, and returns how many have a nonzero or of the two dwords. A nonzero return pushes 0x43, calls 0x00496720, and clears 4 bytes. Either way it then calls 0x004e84a0 with ecx 1, pushes 0 and 0, and calls 0x004e8250. It does not call 0x00496720 again.

## Opcode 0x007d

0x005e6a40 is registered with ecx 0x7d. It subtracts 0x7d0 after aligning the stack. The packet is the dword at ebx plus 0xc. It returns with ret 8 and eax 1 at 0x005e6eda and at 0x005e6f12. It does not store 0x007ff9e4 and it does not call 0x005ab630.

The first reads are one byte, a second byte, and one dword. The dword is the count. It is not compared with a maximum. Before the count loop, edi runs from 0 while unsigned-below 4. Each pass calls 0x00491920 with ecx equal to edi and stores the returned qword. A nonzero qword copies 0x52 dwords. The source is 0x00bc70b0 plus a running offset when the qword at that index in 0x00bc6f48 is nonzero, and the source register is 0 when that qword is 0. The offset starts at 0 and each pass adds 0x148. The dword at ebp minus 0x28 starts at 0. That copy stores 1 there. A nonzero dword at 0x00b713e0 also stores 1 there.

A count of 0 skips the entry loop. Any other count enters it, and the bottom compare is unsigned. Each entry reads one C string with cap 0x30, one qword, and two bytes.

A qword equal to the two halves returned by 0x00468550 stores nothing further for that entry. A different qword is stored with the second of those two bytes. That byte xored with the second header byte is tested against 0x7f. Any low 7 bits set ends the entry. Otherwise a signed compare with 4 stops the entry once four qwords have been kept. A zero dword at ebp minus 0x28 stores 1 at ebp minus 0x24, stores 0 at ebp minus 8, and skips the compare with the four returned qwords. A nonzero dword compares the entry qword with those four. The first header byte being 0 and no match passes the string to 0x00496720. The stack dwords, nearest first, are 0x45 and then the string pointer.

After the entry loop, including a count of 0, it calls 0x00703e50 with ecx 0xda and then reads one qword. It calls 0x004e8250 with that qword. The stack dwords, nearest first, are the low dword and then the high dword. edx is the low dword and ecx is the high dword. A nonzero dword at ebp minus 0x24 calls 0x00458030 with ecx 0x00840404. Those bytes are igPlayerInviteAccept.

When the first header byte is 0, each nonzero qword of the four local qwords is searched in the qwords kept from the packet. The search runs while the index is unsigned-below the original count. A miss calls 0x0055f080 with ecx 0x00c0e228, the name cache object. The stack dwords, nearest first, are the low half, the high half, a pointer to two zero dwords, and three zeros. A nonzero return is passed to 0x00496720. The stack dwords, nearest first, are 0x41 and then that return. The miss then calls 0x00468460 with ecx 8 and edx 0x0086018c. Those bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.cpp. The stack dwords, nearest first, are the low half, the high half, and 0x7cd.

A nonzero count then reads one byte, one qword, and two bytes. It calls 0x004e86f0 with ecx the first of those bytes and edx the third. The stack dwords, nearest first, are the low dword and then the high dword. A zero count skips those four reads. 0x004e86f0 returns with ret 8 at 0x004e8807 and stores ecx at 0x00bc7600. 0x00496720 returns with a plain ret at 0x0049684a. Its entry subtracts 0x800 from esp.

## Opcode 0x007f

0x005e68b0 is registered with ecx 0x7f. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30, one C string with cap 0x30 through 0x004191b0, and a second dword through 0x00418e30.

A zero second dword with a first dword of 0 tests the first byte of the string. Nonzero passes the string to 0x00496720. The stack dwords, nearest first, are 0x3a and then the string. A zero byte skips that call. A first dword of 2 calls 0x004e84a0 with ecx 1, pushes 0 and 0 for 0x004e8250, and calls 0x00496720 with 0x42. Any other first dword returns with no further call.

A nonzero second dword is decremented and compared with 7. Unsigned above 7 returns. Value 1 passes 0x47 and the string. Value 2 passes 0x49 and the string. Value 3 passes only 0x4a. Value 4 passes 0x3d and the string. Value 5 passes only 0x48. Value 6 passes only 0x4b. Value 7 passes only 0xff. Value 8 passes 0x13d and the string. Where the string is passed, the stack dwords nearest first are the immediate and then the string. Otherwise the only stack dword is the immediate. Those callees were not entered.

## Opcode 0x0083

0x005e6f20 is registered with ecx 0x83. It returns with ret 8 and eax 1. It reads one C string with cap 0x30 and one C string with cap 0x60. It calls 0x0048f450 with ecx the first string and edx the second, and with no stack argument. 0x0048f450 pushes edx, ecx, the bytes at 0x0082e424, and 0x11a, calls 0x00703f50, adds 0x10 to esp, and returns with a plain ret at 0x0048f464. It does not store. It then calls 0x00496720 and clears 0xc bytes. The stack dwords, nearest first, are 0x4f, the first string, and the second string. 0x00496720 returns with a plain ret at 0x0049684a. Its entry subtracts 0x800 from esp.

## Opcode 0x0086

0x005e6f80 is registered with ecx 0x86. It returns with ret 8 and eax 1. It reads one C string with cap 0x30. It calls 0x00496720 and clears 8 bytes. The stack dwords, nearest first, are 0x55 and then the string.

## Opcode 0x0088

0x005e6fb0 is registered with ecx 0x88. It returns with ret 8 and eax 1. It reads one C string with cap 0x60 through 0x004191b0 and five dwords through 0x00418eb0.

It calls 0x00703bf0 with ecx 0x008604f0 and edx 0xffffffff. Those bytes are GUILD_NAME_TEMPLATE. The stack dwords, nearest first, are 0 and then the string. It calls 0x0064a7f0 and clears 0x10 bytes, pushes ten zero dwords, and calls 0x0049a870 with edx 0xa and ecx the buffer.

It calls 0x00703bf0 again with ecx 0x008604dc and edx 0xffffffff. Those bytes are GUILD_INFO_TEMPLATE. The stack dwords, nearest first, are 0, the third dword, the second dword, the fourth dword, the fifth dword, and the sixth dword. It calls 0x0064a7f0 and clears 0x20 bytes, pushes ten zero dwords, and calls 0x0049a870 with the same edx and ecx. Those callees were not entered.

## Opcode 0x01f2

0x005e70c0 is registered with ecx 0x1f2. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0. ecx for 0x004f5840 is the address of that qword. There is no stack argument. 0x004f5840 stores eax at 0x00bdcee8 and jumps to 0x00703e50. It has no ret of its own.

## Opcode 0x01f1

0x005e70f0 is registered with ecx 0x1f1. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30. A value signed below 0, or signed greater or equal to 6, returns with no further call.

Otherwise it loads the dword at that index times 4 plus 0x0085fe88. The six dwords are 0x12a, 0x12b, 0x12c, 0x12d, 0x12e, and 0x1d1. A value other than 0x1d1 is passed to 0x00496720 and 4 bytes are cleared. It stores the byte 0 at 0x00c4d780.

An index of 0 pushes 0x90 and calls 0x00468550, then calls 0x00468460 with ecx 0x10 and edx 0x0085f948. Those bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.h. The stack dwords, nearest first, are the low half and then the high half. A zero return skips the next call. A nonzero return loads the dword at the return plus 0xe68, then the dword at that pointer plus 0xc, and calls 0x00561d20 with ecx 0x00c0e1ec, the guild cache object. That dword is the only stack argument. 0x00561d20 returns with ret 4 at 0x00561e56. One path stores byte 1 at the pointer plus 0x325. An index other than 0 calls 0x00703e50 with ecx 0x209 and no stack argument. Those callees were not entered.

## Packed guid, opcodes sharing 0x00603ae0

0x00603ae0 is registered with ecx 0xcd. The same handler is on the registration checklist for 0xcf, 0xd1, 0xd3, 0xd5, and 0xd8. It reads one packed guid through 0x00642ed0. It calls 0x00468460 with ecx 8 and edx 0x00860c0c. Those bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\Unit_C.cpp. The stack dwords, nearest first, are the low half, the high half, and 0x409.

A zero return copies the dword at the packet plus 0x10 into the dword at the packet plus 0x14 and returns with ret 8 and eax 0. A nonzero return calls 0x006010e0 with ecx equal to that return. The stack dwords, nearest first, are the entry edx, the first stack argument, and the packet. eax at ret 8 is the value that call returned. 0x006010e0 returns with ret 0xc at 0x00601198, and eax on that path is 1. The tail past that ret was not copied.

## Packed guid, opcode 0x0319

0x00603b40 is registered for opcode 0x319 on the checklist. It reads one packed guid through 0x00642ed0, then calls 0x00468460 with ecx 8, edx 0x00860c0c, and the immediate 0x421 in the same stack order as 0x00603ae0. A zero return copies the packet dword at plus 0x10 into plus 0x14 and returns with ret 8 and eax 0. A nonzero return reads one dword through 0x00418eb0, after storing 0 in that slot, and calls 0x00601560 with ecx equal to the lookup. That dword is the only stack argument. eax at ret 8 is the value that call returned.

## Packed guid, opcodes sharing 0x00603bb0

0x00603bb0 is the checklist handler for 0xb5, 0xb6, 0xb7, 0xb8, 0xb9, 0xba, 0xbb, 0xbc, 0xbd, 0xbe, 0xbf, 0xc0, 0xc1, 0xc2, 0xc3, 0xc5, 0xc9, 0xca, 0xcb, 0xd9, 0xda, 0xdb, 0xec, 0xed, 0xee, 0xf1, 0xf7, 0x2ad, 0x2b0, and 0x2b1. The body matches 0x00603ae0 with two changes. The immediate is 0x437. The nonzero call is 0x00601580.

## Packed guid and one float, opcodes sharing 0x00603c10

0x00603c10 is the checklist handler for 0x2fe, 0x2ff, 0x300, 0x301, 0x302, and 0x303. It reads one packed guid through 0x00642ed0 and one float through 0x00419130 before the lookup. The lookup immediate is 0x451. A zero return copies plus 0x10 into plus 0x14 and returns with ret 8 and eax 0. The float has already been read. A nonzero return calls 0x00601360. The stack dwords, nearest first, are the entry edx and then the float bits. The packet is not passed. eax at ret 8 is the value that call returned.

## Packed guid, opcodes sharing 0x00603c80

0x00603c80 is the checklist handler for 0x304, 0x305, 0x306, 0x307, 0x308, 0x309, 0x30a, 0x30b, 0x30c, 0x30d, 0x30e, and 0x31a. It reads one packed guid through 0x00642ed0. The lookup immediate is 0x468. A zero return copies plus 0x10 into plus 0x14 and returns with ret 8 and eax 0. A nonzero return calls 0x00601420 with the entry edx as the only stack argument. eax at ret 8 is the value that call returned.

## Opcode 0x01e2

0x006e74f0 is registered with ecx 0x1e2. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0 and one value through 0x00418fb0. 0x00418fb0 is on [Cache records](re8-cache.md). It calls 0x00468550 with no argument written here. When both halves match, it calls 0x00703f50 and clears 0xc bytes. The stack dwords, nearest first, are 0x155, the bytes at 0x00835154, which are %d, and the value from 0x00418fb0. A mismatch skips that call.

## Opcode 0x0139

0x006e7550 is registered with ecx 0x139. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30 and one value through 0x00418fb0. A value signed at or below 0 returns. A dword signed below 0, or signed above the dword at 0x00c0d78c, returns. The row is the dword at 0x00c0d788 plus the index times 4. A zero row returns. Bit 0x20 of the byte at the row plus 0x25 returns. Bit 0x20000000 of the dword at the row plus 0x1c selects the dword at the row plus 0x1e0 plus the dword at 0x00c0e080 times 4. Otherwise it calls 0x00703bf0 with ecx 0x00870dd0, edx 0xffffffff, and one stack 0. Those bytes are CHANNELING. Either pointer is then passed to 0x00703f50, which clears 0x10 bytes. The stack dwords, nearest first, are 0x156, the bytes at 0x008432cc, which are %d%s, the value from 0x00418fb0, and that pointer.

## Opcode 0x013a

0x006e75f0 is registered with ecx 0x13a. It returns with ret 8 and eax 1. It reads one value through 0x00418fb0. Zero calls 0x00703e50 with ecx 0x158 and no stack argument. Nonzero calls 0x00703f50 and clears 0xc bytes. The stack dwords, nearest first, are 0x157, the bytes at 0x00835154, which are %d, and that value.

## Opcode 0x00b3

0x005f8930 is registered with ecx 0xb3. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0 and one dword through 0x00418eb0. It calls 0x00468460 with ecx 0x20 and edx 0x00860890. Those bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\GameObject_C.cpp. The stack dwords, nearest first, are the low half, the high half, and 0x52. A zero return skips the next call. A dword unsigned below 4 calls 0x005f8c50 with ecx equal to the lookup and one stack argument, that dword plus 2. 0x005f8c50 returns with ret 4 at 0x005f8c6a and stores eax at this plus 0x280. Its indirect call is the dword at edx plus 0x3c. That target is not a constant in the image.

## Opcode 0x0215

0x005f8990 is registered with ecx 0x215. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0. It calls 0x00468460 with ecx 0x20 and edx 0x00860890, the same GameObject_C.cpp path. The stack dwords, nearest first, are the low half, the high half, and 0x6e. A nonzero return calls 0x005f8c50 with that pointer and one stack argument, 6.

## Opcode 0x026f

0x004cab10 is registered with ecx 0x26f. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0. The low half is at the stack slot minus 0x20 and the high half is at minus 0x1c. It calls 0x004cadc0 with ecx the high half and edx the low half. The stack dwords, nearest first, are the low half and then the high half. The handler has no add esp after that call. 0x004cadc0 returns with ret 8 at 0x004cae03 and stores 0 at 0x00b72250.

It reads one byte through 0x00418cb0 into the high byte of the packet-pointer slot, then one byte through 0x00418cb0 into the stack slot minus 1. The second byte is zero-extended and stored at 0x00b7224c. The first byte is zero-extended and stored at 0x00b72248. The test of that first byte is still the flag source after the fill, because the instructions between the test and the branch do not write flags. The branch is taken only when the first byte is 0. ecx is 0x19 and edi is 0x00b72058. rep stosd writes 0x19 zero dwords there. A first byte of 0 skips the record loop and still calls 0x00703e50.

When the first byte is not 0, that byte is the loop count and the index starts at 0. There is no compare against a maximum. The six destinations start at 0x00b720c8, 0x00b720d0, 0x00b720cc, 0x00b720d8, 0x00b720d4, and 0x00b72128. Each pass, with ecx the packet, reads a dword through 0x00418e30 at 0x00b720c8, a dword through 0x00418e30 at 0x00b720d0, a dword through 0x00418e30 at 0x00b720cc, a C string through 0x004191b0 with cap 0x50 at 0x00b720d8, a dword through 0x00418e30 at 0x00b720d4, and a byte through 0x00418cb0 at 0x00b72128. Those addresses advance together.

Bit 1 of that byte clear copies the current first dword to 0x00b72058, the current second dword to 0x00b72060, the current third dword to 0x00b7205c, the current fifth dword to 0x00b72064, and the byte to 0x00b720b8. It calls 0x0064a5a0. ecx is the current address of the fifth dword. edx is the dword at that address. The stack dwords, nearest first, are 0x00b72068, the current string address, and 0x50. The handler has no add esp after that call. It decrements the count at 0x00b72248, decrements the index, and subtracts 0x64 from all six destinations. The shared path then adds 0x64 back and increments the index, so a clear bit leaves the destinations and the index where they were and leaves the count one lower.

Bit 1 set skips the copy and the subtract. The shared path adds 0x64 to all six destinations and increments the index. The count stays as it is. The index is compared with the count reloaded from 0x00b72248, and the loop continues while the index is unsigned-below that count.

After the loop, or when the first byte was 0, it calls 0x00703e50 with ecx 0x1b5 and no stack argument. 0x0064a5a0 and 0x00703e50 were not entered.

## Opcode 0x0273

0x004cacb0 is registered with ecx 0x273. Every path returns with ret 8 and eax 1. It reads one byte through 0x00418cb0 into the high byte of the packet-pointer slot and decrements that byte. A decremented value unsigned above 0xa returns with no further call. Byte 0 decrements to 0xffffffff, so byte 0 and any byte above 0xb take that return.

A decremented value of 0 through 0xa loads the byte at that index plus 0x004cadac and jumps through the pointer at that byte times 4 plus 0x004cad98. The eleven index bytes are 0, 4, 4, 4, 4, 4, 4, 1, 1, 2, and 3. The five pointers are 0x004cacde, 0x004cacf9, 0x004cacf3, 0x004cad83, and 0x004cad8d.

Byte 1 calls 0x00496720. The stack dword nearest the call is 0x25. It clears 4 bytes and returns. Bytes 2 through 7 return with no call. Bytes 8 and 9 take the send path. Byte 0xa increments the dword at 0x00b7224c and then takes the send path. Byte 0xb calls 0x00703e50 with ecx 0x1b6 and no stack argument, then returns.

The send path ors the dword at 0x00b72240 with the dword at 0x00b72244. A zero result returns with no send. Otherwise the object is the stack slot minus 0x18. It stores 0 at the object plus 4, plus 8, plus 0xc, and plus 0x10. It stores 0xffffffff at plus 0x14 and stores 0x007ff9e4 at the object. It calls 0x00418190 with ecx the object. The immediate is 0x26f, and that is the opcode of this send. It calls 0x00418370 with ecx the object. The stack dwords, nearest first, are the dword at 0x00b72240 and then the dword at 0x00b72244. It stores 0 at plus 0x14 and calls 0x005ab630 with ecx the object.

It compares the dword at the object plus 0xc with 0xffffffff. The store of 0x007ff9e4 that follows, and the pop, do not change flags. An equal compare returns. An unequal compare calls the dword at 0x007ff9e8. ecx is the object and edx is the address of the object plus 0xc. The stack dwords, nearest first, are the address of plus 4, the address of plus 8, and the address of plus 0xc. Those callees were not entered.

## Opcode 0x0255

0x004cc420 is registered with ecx 0x255. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0. The low half is at the stack slot minus 8 and the high half is at minus 4. It reads one dword through 0x00418e30 into the packet-pointer slot. It calls 0x004cd570. ecx is that dword and edx is the high half. The stack dwords, nearest first, are the low half and then the high half. The handler has no add esp after that call. 0x004cd570 was not entered.

## Opcode 0x025b

0x004cc460 is registered with ecx 0x25b. Every path returns with ret 8 and eax 1. It stores 0x28 at the stack slot minus 0x10, then reads one dword through 0x00418e30 into the packet-pointer slot, one dword through 0x00418e30 at minus 0x14, and one dword through 0x00418e30 at minus 4. When the third dword equals 1 it reads one more dword through 0x00418e30 at minus 0x10, replacing the 0x28. The third dword selects one of the fourteen pointers at 0x004cc7b4. A value unsigned above 0xd uses the same tail as value 2.

Values 2, 6, 8, 9, 0xb, 0xc, and any value above 0xd push 0x172. Value 3 pushes 0x25. Value 4 pushes 0x17. Value 7 pushes 0x174. Value 0xa pushes 0x173. Value 0xd pushes 0x1be. Each of those calls 0x00496720 and clears 4 bytes. Value 1 calls 0x00622630 with ecx equal to the dword at minus 0x10 and no stack argument, then passes that return to 0x00496720.

A third dword of 0 compares the second dword with 0. A second dword of 0 calls 0x00496720 with 0x178 and clears 4 bytes, stores 1 at 0x00b7263c, and calls 0x004cd680 with ecx equal to the dword at 0x00b72650. A second dword of 2 reads one dword through 0x00418eb0 at minus 0x18, calls 0x00496720 with 0x17f and clears 4 bytes, calls 0x004cdf30 with ecx equal to the first dword, stores 1 at 0x00b72640, and calls 0x004cd720 with ecx equal to the dword at 0x00b72654.

That arm ors the dword at 0x00b725f8 with the dword at 0x00b725fc. A zero result, or a count of 0 at 0x00b7261c, skips the search and still sends. Otherwise it walks the pointers at index times 4 plus 0x00b72278 while the index is unsigned-below that count, and compares the dword at the pointer plus 4 with the first dword. A match stores the dword at 0x00b72658 at the object plus 0x40 and the dword from minus 0x18 at the object plus 0x2c. It calls 0x00468550 with ecx the dword at 0x00b72658 and edx the object, and stores that return's eax at plus 0x38 and that return's edx at plus 0x3c. It loads the dword at plus 0x34 and calls 0x0042c010 with ecx and edx both the object. It adds 0x15f90 to the return. A saved dword unsigned above that sum is kept. A saved dword below or equal calls 0x0042c010 again with no new ecx or edx, and adds 0x15f90 to that return. The result is stored at plus 0x34. A dword of 0 at 0x00b72644 calls 0x00703e50 with ecx 0x1a8 and no stack argument.

The send uses an object at the stack slot minus 0x38. It stores 0 at plus 4, plus 8, plus 0xc, and plus 0x10, stores 0xffffffff at plus 0x14, and stores 0x007ff9e4 at the object. It calls 0x00418190 with the immediate 0x102, then calls 0x00418190 with the immediate 3. It stores 0 at plus 0x14 and calls 0x005ab630. The opcode of this send is 0x102. It compares the dword at plus 0xc with 0xffffffff. An equal compare returns. An unequal compare calls the dword at 0x007ff9e8. ecx is the object and edx is the address of plus 0xc. The stack dwords, nearest first, are the address of plus 4, the address of plus 8, and the address of plus 0xc.

A second dword other than 0 or 2 returns with no further call when it is also not 1. A second dword of 1 calls 0x00496720 with 0x179 and clears 4 bytes, then calls 0x004cdfe0 with ecx equal to the first dword.

A third dword of 5 reads one qword through 0x004190b0 at minus 0x20 and minus 0x1c, then one dword through 0x00418eb0 at minus 8 and one dword through 0x00418eb0 at minus 0xc. An or of 0x00b725f8 with 0x00b725fc that is 0 pushes 0x175. Otherwise a count of 0 at 0x00b7261c skips the first list. A nonzero count walks 0x00b72278 the same way. A miss continues into the second search. A match stores the dword at minus 8 at the object plus 0x40, the dword at minus 0xc at plus 0x2c, the low half at plus 0x38, and the high half at plus 0x3c. A dword of 0 at 0x00b72644 calls 0x00703e50 with ecx 0x1a8. The second search uses the count at 0x00b7262c and the pointers at 0x00b72470. A count of 0 pushes 0x175. A match stores the same four fields. A dword of 0 at 0x00b7264c calls 0x00703e50 with ecx 0x1aa. Every path of third dword 5 then calls 0x00496720 with 0x175 and clears 4 bytes. This arm does not call 0x005ab630. Those callees were not entered.

## Opcode 0x0167

0x004d49d0 is registered with ecx 0x167. Every path returns with ret 8 and eax 1. It reads one qword through 0x004190b0 into 0x00b73240 and one qword through 0x004190b0 into the stack slot minus 8. It calls 0x00468550 with no argument written here. The low half of the second qword is compared with the returned eax. The mov of the high half and the pop do not change flags. A low half that differs takes the unequal path. An equal low half compares the high half with the returned edx, and a difference takes the same unequal path.

Both halves equal calls 0x00496720 with 0x135 and clears 4 bytes, then calls 0x004d4830 with no stack argument. The qword at 0x00b73240 stays as it was read.

The unequal path calls 0x005ae5a0, which returns with ret 8 at 0x005ae5db. ecx is the dword at 0x00c28168. edx is still the high half returned by 0x00468550. The stack dwords, nearest first, are the second low half and then the second high half. The handler has no add esp after that call. A nonzero al calls 0x004d48b0 with no stack argument and stores 0 at 0x00b73240 and at 0x00b73244. A zero al calls 0x00468460 with ecx 0x10 and edx 0x0084a020. Those bytes are E:\build\buildWoW\WoW\Source\Ui\DuelInfo.cpp. The stack dwords, nearest first, are the second low half, the second high half, and 0x7e. A zero return does no further call. A nonzero return calls 0x00609210 with ecx equal to that return and one stack 0, then calls 0x00703f50 and clears 0xc bytes. The stack dwords, nearest first, are 0x17c, the bytes at 0x0082e280, which are %s, and the return from 0x00609210. Those callees were not entered.

## Opcode 0x0168

0x004d4aa0 is registered with ecx 0x168. It has no frame and does not read the packet. It calls 0x00703e50 with ecx 0x17d and no stack argument, then returns with ret 8 and eax 1.

## Opcode 0x0169

0x004d4ac0 is registered with ecx 0x169. It has no frame and does not read the packet. It calls 0x00703e50 with ecx 0x17e and no stack argument, then returns with ret 8 and eax 1.

## Opcode 0x02b7

0x004d4ae0 is registered with ecx 0x2b7. It returns with ret 8 and eax 1. It reads one dword through 0x00418eb0 into the packet-pointer slot. It multiplies that dword by 0x10624dd3 and stores the high half shifted right by 6 at 0x00b73248. For every value of that dword, the stored value is the unsigned quotient divided by 1000. It calls 0x004d4930 with ecx 0 and edx 0 and no stack argument. 0x004d4930 returns with a plain ret at 0x004d49ad.

## Opcode 0x016a

0x004d4b20 is registered with ecx 0x16a. It returns with ret 8 and eax 1. It reads one byte through 0x00418cb0 into the high byte of the packet-pointer slot. It ors the dword at 0x00b73240 with the dword at 0x00b73244. A zero result skips the next call. A nonzero result and a zero byte call 0x00496720 with 0x136 and clear 4 bytes. A nonzero result then stores 0 at both dwords and calls 0x00703e50 with ecx 0x17f and no stack argument.

It tests the dword at 0x00b7324c. Zero skips the next call. Nonzero calls 0x00401550 with ecx that dword and edx 0x004d4930. The stack dword nearest the call is 0x00849ffc. Those bytes are ProcessCountdown. It then stores 0 at 0x00b7324c. 0x00401550 returns with ret 4 at 0x0040155d. It pushes that stack dword and calls 0x004203e0. It does not store, and it does not write ecx or edx. 0x004203e0 returns with ret 4 at 0x00420452 and at 0x00420488. It calls 0x0041db90. 0x0041db90 returns with a plain ret. It calls 0x00436d80 with ecx equal to the dword at 0x00883e68. A nonzero return is the dword at that result indexed by the incoming ecx. A zero return is 0. It does not store. 0x00436d80 calls the pointer at 0x007ff338. Its failure path pushes 0x57. It returns with a plain ret at 0x00436d9e.

## Opcode 0x016b

0x004d4ba0 is registered with ecx 0x16b. It returns with ret 8 and eax 1. It reads one byte through 0x00418cb0 into the high byte of the packet-pointer slot, one C string through 0x004191b0 with cap 0x30 at the stack slot minus 0x30, and one C string through 0x004191b0 with cap 0x30 at minus 0x60. A zero byte calls 0x00703bf0 with ecx 0x0084a050. Those bytes are DUEL_WINNER_KNOCKOUT. A nonzero byte calls 0x00703bf0 with ecx 0x0084a068. Those bytes are DUEL_WINNER_RETREAT. edx is 0xffffffff on both calls. The stack dwords, nearest first, are 0, the first string, and the second string.

It pushes that return, 0x800, and the buffer at the stack slot minus 0x860, and calls 0x0064a7f0. add esp, 0x14 follows. It pushes ten zero dwords and calls 0x0049a870 with edx 0xa and ecx that buffer. Those callees were not entered.

## Opcode 0x025d

0x004cca30 is registered with ecx 0x25d. It returns with ret 8 and eax 1. The packet is the dword at the incoming stack plus 0xc. The dword at plus 8 is not read.

A dword of 0 at 0x00b72648 skips the cleanup. A nonzero dword tests the count at 0x00b72624 and stores 0 at 0x00b72648. That store does not change flags, so a count of 0 still skips the cleanup. Otherwise, while the index is unsigned-below the count reloaded from 0x00b72624, the pointer is the dword at index times 4 plus 0x00b72340. It calls 0x0055c0c0 with ecx 0x00c0e2a0. The stack dwords, nearest first, are the dword at the pointer plus 8, then 0x004ccc60, then 0. The handler has no add esp after that call.

The new count is one dword through 0x00418eb0 into 0x00b72624. The next call is 0x0042c010, and the handler writes neither ecx nor edx between those two calls. The return is saved.

A new count of 0 skips the records. Each record is the pointer at the index times 4 plus 0x00b72340. The dword at 0x00b72600 is stored at the record plus 0. The packet then supplies a dword through 0x00418e30 at plus 4, plus 8, plus 0xc, plus 0x10, plus 0x14, plus 0x18, and plus 0x1c, a qword through 0x004190b0 at plus 0x20, a dword through 0x00418eb0 at plus 0x28, plus 0x2c, and plus 0x30, one dword through 0x00418eb0 added to the saved return and stored at plus 0x34, a qword through 0x004190b0 at plus 0x38, and a dword through 0x00418eb0 at plus 0x40.

It stores 0 in two stack dwords and calls 0x0055ba30 with ecx 0x00c0e2a0 and edx the dword at the record plus 8. The stack dwords, nearest first, are that dword, the address of the first zero, 0x004ccc60, 0, and 0. A zero return increments 0x00b72648. The loop continues while the index is unsigned-below the count at 0x00b72624.

After the records, one dword through 0x00418eb0 is stored at 0x00b72628. A value different from the count at 0x00b72624 stores 1 at 0x00b7263c. A dword of 0 at 0x00b72648 calls 0x004cdcd0 with no stack argument.

0x004ccc60 is a separate function. The handler pushes that address and does not call it. The function tests 0x00b72648. Zero calls 0x004cdcd0. Nonzero decrements that dword and calls 0x004cdcd0 when the decremented value is 0. It returns with ret 8. 0x004cdcd0 sets ecx to 0x1a9 and jumps to 0x00703e50. It has no ret of its own.

## Opcode 0x0265

0x004ccc80 is registered with ecx 0x265. It returns with ret 8 and eax 1. The body matches 0x004cca30 with these substitutions. The flag dword is 0x00b7264c. The count dword is 0x00b7262c. The pointer table is 0x00b72470. The dword copied to the record plus 0 is still the dword at 0x00b72600. The dword read after the records is stored at 0x00b72630, and a mismatch stores 1 at 0x00b72640. The tail call is 0x004cddc0. The pushed function is 0x004cceb0, which tests and decrements 0x00b7264c and calls 0x004cddc0 on the same conditions. ecx for 0x0055c0c0 and 0x0055ba30 is still 0x00c0e2a0. The record fields are the same. 0x004cddc0 sets ecx to 0x1aa and jumps to 0x00703e50. It has no ret of its own. 0x0055c0c0 and 0x0055ba30 were not entered on this path.

## Opcode 0x02e8

0x004aacc0 is registered with ecx 0x2e8. Every path returns with ret 8 and eax 1. It reads one dword through 0x00418e30 into the packet-pointer slot. A dword equal to 0xfffffffe calls 0x00496720 with 0x1b7 and clears 4 bytes.

Any other dword signed below 0 calls 0x00496720 with 0x1b9 and clears 4 bytes. A dword signed above the dword at 0x00c0daac takes that same call. Otherwise the object is the dword at 0x00c0daa8 plus the index times 4. A zero object takes the 0x1b9 call. A nonzero object loads the dword at 0x00c0e080 and calls 0x00496720. The stack dwords, nearest first, are 0x1b8 and then the dword at the object plus that loaded dword times 4 plus 0x10. It clears 8 bytes. edx at that call is still the dword from 0x00c0e080. 0x00496720 returns with a plain ret at 0x0049684a. Its entry subtracts 0x800 from esp.

## Opcode 0x0284

0x004ad5f0 is registered with ecx 0x284. It returns with ret 8 and eax 1. It reads one float through 0x00419130 into 0x00845eac. It calls 0x00703e50 with ecx 0x1f4 and no stack argument. 0x00703e50 was not entered.

## Opcode 0x025e

0x004cced0 is registered with ecx 0x25e. Every path returns with ret 8 and eax 1. The packet is the dword at the incoming stack plus 0xc. The dword at plus 8 is not read. It reads, in order, a dword through 0x00418e30 at the stack slot minus 0x10, a dword through 0x00418e30 at minus 4, a qword through 0x004190b0 at minus 0x30, a dword through 0x00418eb0 at minus 8, a dword through 0x00418eb0 at minus 0x14, a dword through 0x00418e30 at minus 0xc, and a dword through 0x00418e30 at minus 0x24.

It stores 0 in two stack dwords and calls 0x0055ba30 with ecx 0x00c0e2a0 and edx the dword at minus 0xc. The stack dwords, nearest first, are that dword, the address of the first zero, 0, 0, and 0. A nonzero return skips the next call. A zero return calls 0x006462e0. The stack dwords, nearest first, are 8, the bytes at 0x0084937c, which are E:\build\buildWoW\WoW\Source\Ui\AuctionHouse.cpp, 0x2e1, and 0. It stores the dword from minus 0x24 at the returned pointer. When the dword at minus 8 is 0 it stores 0x17b at that pointer plus 4. When that dword is not 0 it stores 0x17a. The push between the neg and the sbb does not change flags. It stores 0 in the same two stack dwords and calls 0x0055ba30 again with ecx 0x00c0e2a0. edx is that 0x17a or 0x17b value. The stack dwords, nearest first, are the dword at minus 0xc, the address of the first zero, 0x004cd190, the pointer from 0x006462e0, and 0. The handler pushes 0x004cd190 and does not call it.

Both paths call 0x005d8b00 with ecx the buffer at the stack slot minus 0x130 and edx 0x100. The stack dwords, nearest first, are the dword at minus 0xc and then the dword at minus 0x24.

A dword of 0 at minus 8 skips the object search. A nonzero esi calls 0x00496720 with 0x17b and the buffer and clears 8 bytes, then calls 0x004cdfe0 with ecx the dword at minus 4. A zero esi skips 0x00496720 and still calls 0x004cdfe0.

A nonzero dword at minus 8 and a nonzero esi call 0x00496720 with 0x17a and the buffer and clear 8 bytes, then call 0x0072b6c0 with ecx the buffer. A zero esi skips those two calls. It then calls 0x004cde50 with ecx the first dword and edx the second dword. When the dword at 0x00b72600 differs from the first dword, it returns with no object search.

When they are equal, a count of 0 at 0x00b7262c skips the first list. A nonzero count walks the pointers at index times 4 plus 0x00b72470 and compares the dword at the pointer plus 4 with the second dword. A miss continues into the second search. A match stores the dword at minus 8 at the object plus 0x40, the dword at minus 0x14 at plus 0x2c, the low half at plus 0x38, and the high half at plus 0x3c. It loads the dword at plus 0x34 and calls 0x0042c010 with ecx the object and edx the low half. It adds 0x15f90. A saved dword unsigned above that sum is kept. A saved dword below or equal calls 0x0042c010 again with no new ecx or edx and adds 0x15f90. The result is stored at plus 0x34. A dword of 0 at 0x00b7264c calls 0x00703e50 with ecx 0x1aa.

The second search uses the count at 0x00b7261c and the pointers at 0x00b72278, compared the same way with the second dword. A count of 0 returns. A miss returns. A match stores the same four fields and runs the same 0x0042c010 update of plus 0x34. A nonzero dword at 0x00b72644 returns. A dword of 0 calls 0x00703e50 with ecx 0x1a8. Those callees were not entered.

## Opcode 0x025f

0x004cd1f0 is registered with ecx 0x25f. Every path returns with ret 8 and eax 1. The packet is the dword at the incoming stack plus 0xc. The dword at plus 8 is not read. It reads, in order, a dword through 0x00418e30 at the stack slot minus 4, a dword through 0x00418eb0 at minus 8, a dword through 0x00418eb0 at minus 0x1c, a qword through 0x004190b0 at minus 0x18, a dword through 0x00418e30 at minus 0xc, and a dword through 0x00418e30 at minus 0x2c.

An or of the two qword halves that is 0 takes the cache path below. A nonzero or then ors the dword at 0x00b725f8 with the dword at 0x00b725fc. A zero result returns with no object update. Otherwise a count of 0 at 0x00b72624 skips the first list. A nonzero count walks the pointers at index times 4 plus 0x00b72340 and compares the dword at the pointer plus 4 with the first dword. A miss continues into the second search. A match stores the dword at minus 8 at the object plus 0x40, the dword at minus 0x1c at plus 0x2c, the low half at plus 0x38, and the high half at plus 0x3c. It loads the dword at plus 0x34 and calls 0x0042c010 with ecx the object and edx the low half. It adds 0x15f90. A saved dword unsigned above that sum is kept. A saved dword below or equal calls 0x0042c010 again with no new ecx or edx and adds 0x15f90. The result is stored at plus 0x34. A dword of 0 at 0x00b72648 calls 0x00703e50 with ecx 0x1a9.

The second search uses the count at 0x00b7261c and the pointers at 0x00b72278, compared the same way with the first dword. A count of 0 returns. A miss returns. A match stores the same four fields and runs the same 0x0042c010 update of plus 0x34. A nonzero dword at 0x00b72644 returns. A dword of 0 calls 0x00703e50 with ecx 0x1a8.

The zero-qword path stores 0 in two stack dwords and calls 0x0055ba30 with ecx 0x00c0e2a0. The stack dwords, nearest first, are the dword at minus 0xc, the address of the first zero, 0, 0, and 0. A zero return calls 0x006462e0. The stack dwords, nearest first, are 8, the bytes at 0x0084937c, which are E:\build\buildWoW\WoW\Source\Ui\AuctionHouse.cpp, 0x348, and 0. It stores the dword from minus 0x2c at the returned pointer. When the dword at minus 8 is 0 it stores 0x17d at that pointer plus 4. When that dword is not 0 it stores 0x17c. The two pushes between the neg and the sbb do not change flags. It stores 0 in the same two stack dwords and calls 0x0055ba30 again with ecx 0x00c0e2a0 and edx the address of the first zero. The stack dwords, nearest first, are the dword at minus 0xc, that address, 0x004cd190, the pointer from 0x006462e0, and 0. This path does not call 0x005d8b00 or 0x00496720. The handler pushes 0x004cd190 and does not call it.

A nonzero return from the first 0x0055ba30 calls 0x005d8b00 with ecx the buffer at the stack slot minus 0x130 and edx 0x100. The stack dwords, nearest first, are the dword at minus 0xc and then the dword at minus 0x2c. A dword of 0 at minus 8 calls 0x00496720 with 0x17d and the buffer. A nonzero dword calls 0x00496720 with 0x17c and the buffer. Both clear 8 bytes. Both paths then call 0x004cdfe0 with ecx the first dword and no stack argument. Those callees were not entered.

## Opcode 0x031e

0x0049e470 is registered with ecx 0x31e. It returns with ret 8 and eax 1. It calls 0x00495d00 before the packet is loaded. The handler writes no ecx, edx, or stack argument for that call.

It reads one dword through 0x00418e30 at the stack slot minus 4. A value signed below 0, or signed above the dword at 0x00c0daac, takes the fail path. Otherwise the object is the dword at 0x00c0daa8 plus the index times 4. A zero object takes the fail path. A nonzero object calls 0x0064a5a0. ecx is the dword at 0x00c0e080. edx is the dword at the object plus that dword times 4 plus 0x10. The stack dwords, nearest first, are the buffer at minus 0x104, that field, and 0x100. The handler has no add esp after that call.

The fail path calls 0x0064a7f0 and clears 0x10 bytes. The stack dwords, nearest first, are the buffer at minus 0x104, 0x100, the bytes at 0x00835154, which are %d, and the dword. Both paths then call 0x00703bf0 with ecx 0x008448f8 and edx 0xffffffff. Those bytes are INSTANCE_RESET_SUCCESS. The stack dwords, nearest first, are 0 and then the buffer at minus 0x104. It pushes that return, 0x800, and the buffer at minus 0x904, and calls 0x0064a7f0. add esp, 0x10 follows. It pushes ten zero dwords and calls 0x0049a870 with edx 0xa and ecx that buffer. Those callees were not entered.

## Opcode 0x031f

0x0049e540 is registered with ecx 0x31f. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30 at the stack slot minus 4 and one dword through 0x00418e30 into the packet-pointer slot. The second dword is the index. A value signed below 0, or signed above the dword at 0x00c0daac, takes the fail path. Otherwise the object is the dword at 0x00c0daa8 plus the index times 4. A zero object takes the fail path. A nonzero object calls 0x0064a5a0. ecx is the dword at the object plus the dword at 0x00c0e080 times 4 plus 0x10. edx is the buffer at minus 0x104. The stack dwords, nearest first, are that buffer, that field, and 0x100. The handler has no add esp after that call.

The fail path calls 0x0064a7f0 and clears 0x10 bytes. The stack dwords, nearest first, are the buffer at minus 0x104, 0x100, the bytes at 0x00835154, which are %d, and the index.

The first dword selects the next call. A value of 2 calls 0x00703bf0 with ecx 0x00844948. Those bytes are INSTANCE_RESET_FAILED_ZONING. A value of 1 calls 0x00703bf0 with ecx 0x00844928. Those bytes are INSTANCE_RESET_FAILED_OFFLINE. A value of 0 calls 0x00703bf0 with ecx 0x00844910. Those bytes are INSTANCE_RESET_FAILED. edx is 0xffffffff on each of those calls. The stack dwords, nearest first, are 0 and then the buffer at minus 0x104. Each of those three then pushes the return, 0x800, and the buffer at minus 0x904, and calls 0x0064a7f0. add esp, 0x10 follows. Any other value skips 0x00703bf0 and 0x0064a7f0. Every path pushes ten zero dwords and calls 0x0049a870 with edx 0xa and ecx the buffer at minus 0x904. Those callees were not entered.

## Opcode 0x0320

0x0049e670 is registered with ecx 0x320. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30 into the packet-pointer slot. A value signed below 0, or signed above the dword at 0x00c0daac, returns with no further call. A zero dword at 0x00c0daa8 plus the index times 4 returns with no further call. Otherwise it calls 0x00468580 with no argument written here, then calls 0x004294c0 with ecx 0. The stack dword nearest that call is the return from 0x00468580. It calls 0x00495d10 with ecx equal to the return from 0x004294c0 and edx equal to the dword. Those callees were not entered.

## Opcode 0x032b

0x0049e6c0 is registered with ecx 0x32b. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30 into the packet-pointer slot. It calls 0x00495d50 with ecx equal to that dword and no stack argument. 0x00495d50 stores ecx at 0x00b4e37c and returns.

## Opcode 0x02fa

0x0049e1c0 is registered with ecx 0x2fa. Every path returns with ret 8 and eax 1. It reads three dwords through 0x00418e30. The first is at the stack slot minus 4. The second is at minus 8. The third overwrites the packet-pointer slot.

The second dword signed below 0, or signed above the dword at 0x00c0daac, takes the fail path. Otherwise the object is the dword at 0x00c0daa8 plus that index times 4. A zero object takes the fail path. A nonzero object calls 0x0064a5a0. ecx is the buffer at minus 0x108. edx is the dword at 0x00c0e080. The stack dwords, nearest first, are that buffer, the dword at the object plus edx times 4 plus 0x10, and 0x100. The handler has no add esp after that call.

The fail path calls 0x0064a7f0 and clears 0x10 bytes. The stack dwords, nearest first, are the buffer at minus 0x108, 0x100, the bytes at 0x00835154, which are %d, and the second dword.

The first dword is decremented. A decremented value unsigned above 3 returns with no further call. The values 1, 2, 3, and 4 select the four pointers at 0x0049e45c, which are 0x0049e256, 0x0049e2c5, 0x0049e334, and 0x0049e3a3.

Value 1 takes the signed quotient of the third dword divided by 3600, toward zero. The sequence is imul by 0x91a2b3c5, add the third dword, arithmetic shift right 0xb, then add the sign bit. It calls 0x00703bf0 with ecx 0x008448dc. Those bytes are RAID_INSTANCE_WARNING_HOURS. edx is that quotient. The stack dwords, nearest first, are 0, the buffer at minus 0x108, and the quotient.

Value 2 uses imul by 0x88888889, the same add, an arithmetic shift right of 5, and the sign bit. That is the signed quotient divided by 60, toward zero. It calls 0x00703bf0 with ecx 0x008448c0. Those bytes are RAID_INSTANCE_WARNING_MIN. The stack is the same shape.

Value 3 uses that same division by 60. It calls 0x00703bf0 with ecx 0x008448a0. Those bytes are RAID_INSTANCE_WARNING_MIN_SOON.

Each of those three then pushes the return, 0x800, and the buffer at minus 0x908, and calls 0x0064a7f0. add esp, 0x14 follows. Each pushes ten zero dwords and calls 0x0049a870 with edx 0xa and ecx that buffer.

Value 4 takes three signed quotients of the third dword, each toward zero. The first divides by 86400, with imul by 0xc22e4507 and an arithmetic shift right of 0x10. It multiplies that quotient by 0x15180 and subtracts the product from the third dword. The second divides that remainder by 3600. It adds that quotient to the first quotient times 0x18, multiplies by 0xe10, and subtracts the product from the third dword. The third divides that remainder by 60. It calls 0x00703bf0 with ecx 0x00844888 and edx 0xffffffff. Those bytes are RAID_INSTANCE_WELCOME. The stack dwords, nearest first, are 0, the buffer at minus 0x108, the quotient by 86400, the quotient by 3600, and the quotient by 60. It pushes the return, 0x800, and the buffer at minus 0x908, and calls 0x0064a7f0. add esp, 0x1c follows. It pushes ten zero dwords and calls 0x0049a870 with edx 0xa and ecx that buffer. Those callees were not entered.

Opcode 0x0332. 0x0049e6e0 is registered with ecx 0x332. Every path returns with ret 8 and eax 1. It reads one dword through 0x00418e30 into the stack slot minus 4. ecx for that read is the packet pointer.

That dword is compared with the dword at 0x00ce891c. An equal compare skips the next call. An unequal compare with a dword of 0 calls 0x004a3cc0 with ecx 0x00ce8918 and no stack argument, then stores 0 at 0x00ce8918, at 0x00ce891c, and at 0x00ce8920. An unequal compare with a nonzero dword pushes that dword and calls 0x004a2ff0 with ecx 0x00ce8918. The handler has no add esp after that call. It then stores the dword at 0x00ce891c.

A dword signed below or equal to 0 skips the string loop. Otherwise ebx, edi, and esi start at 0. Each pass reads one C string through 0x004191b0. ecx is the packet. The stack dwords, nearest first, are the buffer at minus 0x204 and 0x7fffffff. The frame allocation is 0x204. The handler has no add esp after that call. ecx for the next call is esi plus the dword at 0x00ce8920. edx is the buffer at minus 0x204. The stack dword is 1. It calls 0x0071fba0. The handler has no add esp after that call. A zero return increments ebx and adds 0x10 to esi. A nonzero return calls 0x004420b0. The stack dwords, nearest first, are the bytes at 0x00844980, the buffer, and edi. Those bytes are Warning: invalid chat spam filter expression: "%s" (ID #: %d) followed by a newline. add esp, 0xc follows. That path does not change ebx or esi. edi then increments. The loop continues while edi is signed below the dword.

After the loop, a ebx equal to the dword at 0x00ce891c skips the rebuild. A ebx of 0 calls 0x004a3cc0 with ecx 0x00ce8918 and no stack argument, stores 0 at the same three addresses, and returns. A nonzero ebx that is not equal loads edi from 0x00ce8920, stores ebx at 0x00ce8918, and calls 0x00646320. The stack dwords, nearest first, are that loaded pointer, ebx shifted left 4, the bytes at 0x00844970, the dword -2, and 0x10. Those bytes are .?AUregex_t@@. The handler has no add esp after that call. The return is stored at 0x00ce8920. A nonzero return stores ebx at 0x00ce891c and returns. A zero return calls 0x006462e0. The stack dwords, nearest first, are ebx shifted left 4, the bytes at 0x00844970, the dword -2, and 0. The handler has no add esp after that call. The return is stored at 0x00ce8920. A zero edi skips the copy. A nonzero edi uses the unsigned minimum of ebx and the dword at 0x00ce891c as the copy count. A copy count of 0 skips the copy. Each record is 0x10 bytes. The offset starts at 0. A destination address of 0 skips that record. A nonzero destination copies four dwords from edi plus the offset. The offset then adds 0x10 and the count decrements until it is 0. It then calls 0x00646430. The stack dwords, nearest first, are edi, the bytes at 0x00844970, the dword -2, and 0. The handler has no add esp after that call. It stores ebx at 0x00ce891c and returns. Those callees were not entered.

Opcode 0x01cb. 0x00401800 is registered with ecx 0x1cb. It returns with ret 8 and eax 1. It reads one C string through 0x004191b0. The cap is 0x400. The destination is the buffer at the stack slot minus 0x400. ecx is the packet. The stack dwords, nearest first, are that buffer and 0x400. The handler has no add esp after that call. It calls 0x004945b0 with ecx that buffer and edx 1, and with no stack argument. 0x004945b0 returns with a plain ret at 0x004945d2. It negates edx, subtracts with borrow from edx, and adds 0xe1. edx 0 becomes 0xe1. edx 1 becomes 0xe0. The handler has no add esp after that call. It calls 0x0063cd00 with ecx that buffer. The stack dwords, nearest first, are the bytes at 0x0082e280, which are %s, the dword 3, and that buffer. It clears 0xc bytes. 0x0063cd00 returns with a plain ret at 0x0063cd49. Its entry subtracts 0x400 from esp. It is a different function from 0x0063cd50.

Opcode 0x0329. 0x004e8f70 is registered with ecx 0x329. It returns with ret 8 and eax 1. It reads one byte through 0x00418cb0 into the byte at the packet-pointer slot plus 3. ecx is the packet. The stack dword nearest is that byte's address. The handler has no add esp after that call. A nonzero byte returns with no further call. A byte of 0 calls 0x00496720 with 0x1c8 and clears 4 bytes. That callee was not entered.

Opcode 0x02c8. 0x0046b440 is registered with ecx 0x2c8. Every path returns with ret 8 and eax 1. It stores 0 at the stack slot minus 8 and at minus 4. It reads one byte through 0x00418cb0 into the byte at the packet-pointer slot plus 3. ecx is the packet. The stack dword nearest is that byte's address. The handler has no add esp after that call. ecx for the next call is the packet. edx is the dword at the packet. It calls the dword at edx plus 0x14, with no stack argument. The handler has no add esp after that call. A nonzero return skips the next two reads. A zero return reads one qword through 0x004190b0 at minus 8 and minus 4. ecx is the packet. The stack dword nearest is the address of minus 8. The handler has no add esp after that call. It reads one C string through 0x004191b0 with cap 0x30 into the buffer at minus 0x38. ecx is the packet. The stack dwords, nearest first, are that buffer and 0x30. The handler has no add esp after that call. Both paths call 0x00703e50 with ecx 5 and no stack argument. The handler has no add esp after that call. The following pop does not change flags. A byte of 0 calls 0x004725f0. ecx is the buffer at minus 0x38. edx is the dword at minus 4. The stack dwords, nearest first, are the dword at minus 8 and then the dword at minus 4. The handler has no add esp after that call. When the indirect call returned nonzero, those two dwords are still the zeros stored at entry, and this handler did not write the buffer. A byte other than 0 and other than 0x31 calls 0x00703f50 and clears 0xc bytes. The stack dwords, nearest first, are 0x17, the bytes at 0x0082e280, which are %s, and the bytes at 0x0083711c, which are CHAR_RENAME_FAILED. A byte of 0x31 calls 0x005abd20 with ecx 0x31 and no stack argument. The handler has no add esp after that call. It then calls 0x00703f50 and clears 0xc bytes. The stack dwords, nearest first, are 0x17, the bytes at 0x0082e280, and the return from 0x005abd20. Those callees were not entered.

Opcode 0x0285. 0x004ad620 is registered with ecx 0x285. Every path returns with ret 8 and eax 1. It reads one float through 0x00419130 into the packet-pointer slot. ecx is the packet. The stack dword nearest is that slot's address. The handler has no add esp after that call. It ors the dword at 0x00b6ef88 with the dword at 0x00b6ef8c. A nonzero or stores 1 at 0x00b6efcc and returns. That path does not store 0x00845eac and does not call 0x00703e50. A zero or compares the absolute value of the float with the dword at 0x008029d4. test ah, 5 and jp is not strictly below. The fall-through is strictly below. That path stores the original dword bits at 0x00845eac and calls 0x00703e50 with ecx 0x1f4 and edx that dword, and with no stack argument. The handler has no add esp after that call. The other path compares the dword at 0x00845eac with the float 0 at 0x007ffd74. Strictly below stores the read dword at 0x00845eac and returns. Not strictly below compares the read float with the dword at 0x00845eac. Strictly below stores the read dword there. Not strictly below leaves that address unchanged. The float-compare paths do not store 0x00b6efcc. Those callees were not entered.

Opcode 0x02cb. 0x004e7e60 is registered with ecx 0x2cb. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30 into the packet-pointer slot. ecx is the packet. The stack dword nearest is that slot's address. The handler has no add esp after that call. A dword of 0 calls 0x00703bf0 with ecx 0x0084c388 and edx 0xffffffff. Those bytes are INSTANCE_SAVED. The stack dwords, nearest first, are 0 and 0x800. The handler has no add esp after that call. It then calls 0x0064a5a0. ecx is the buffer at minus 0x800. The stack dwords, nearest first, are that buffer and the return from 0x00703bf0. The handler has no add esp after that call. A dword of 1 calls 0x00703bf0 with ecx 0x0084c388 and edx 0xffffffff. The stack dword nearest is 0. The handler has no add esp after that call. It then calls 0x0064a7f0. edx is the buffer at minus 0x800. The stack dwords, nearest first, are that buffer, 0x800, the bytes at 0x0084c36c, which are (Debug-Only Lock Notice) %s, and the return from 0x00703bf0. add esp, 0x10 follows. Any other dword skips both of those calls and does not write the buffer. All three paths push ten zero dwords and call 0x0049a870 with edx 0xa and ecx the buffer at minus 0x800. The handler has no add esp after that call. Those callees were not entered.

Opcode 0x01ff. 0x004e8dc0 is registered with ecx 0x1ff. It returns with ret 8 and eax 1. The prologue aligns the stack. The packet is the dword at ebx plus 0xc. The dword at ebx plus 8 is not read. The add esp, 4 in the prologue is the alignment fixup.

A nonzero dword at 0x00bc7620 walks the pointers at 0x00bc6fd8. The index starts at 0 and the cursor steps by 4. The walk continues while the index is unsigned below the dword at 0x00bc7618. A count of 0 skips the walk. Each record is the dword at the cursor. For byte offsets 0, 4, and 8, it compares the byte at the record plus that offset plus 0x3b with 3. A byte other than 3 skips the call. A byte of 3 calls 0x00563280 with ecx 0x00c0e1b0. The stack dwords, nearest first, are that record's dword at offset plus 0x38 masked with 0xffffff, the address 0x004e8f60, and 0. The handler has no add esp after that call. 0x004e8f60 calls 0x004e8d30 and returns with ret 8. It does not store. 0x004e8d30 loads the dword at 0x00bc7620. A nonzero value decrements it and stores it back. A nonzero result returns at 0x004e8d4b. A zero value, or a decrement that reaches 0, sets ecx to 0x214 and jumps to 0x00703e50. After the walk, or when the count was 0, it stores 0 at 0x00bc7620. A dword at 0x00bc7620 that was already 0 skips the walk and that store.

It then reads one dword through 0x00418eb0 into 0x00bc7618 and one dword through 0x00418eb0 into 0x00bc761c. ecx is the packet for both. The handler has no add esp after either call. It does not read 0x00bc761c again. A count unsigned below 0x32 is left as read. Any other count is stored as 0x32. A count of 0 skips the record loop. Otherwise the cursor starts again at 0x00bc6fd8. Each record reads one C string through 0x004191b0 with cap 0x30. The destination is the record pointer. ecx is the packet. The stack dwords, nearest first, are that pointer and 0x30. It reads one dword through 0x00418e30 into the record plus 0x30 and one dword through 0x00418e30 into the record plus 0x34. The handler has no add esp after those calls. Offsets 0x38, 0x3c, and 0x40 each read one dword through 0x00418e30 into the record plus the offset. ecx is the packet reloaded from ebx plus 0xc. The high byte of that dword is the byte at the record plus the offset plus 3. A high byte other than 3 skips the next two calls. A high byte of 3 calls 0x00468550 with no stack argument, stores the returned edx at the stack slot minus 0xc and the returned eax at minus 0x10, and calls 0x00562a40. ecx is 0x00c0e1b0. edx is the address of minus 0x10. The stack dwords, nearest first, are the dword masked with 0xffffff, the address of minus 0x10, 0x004e8f60, 0, and 0. The handler has no add esp after that call. A zero return increments the dword at 0x00bc7620. After the three offsets it reads one C string through 0x004191b0 with cap 0x80 into the record plus 0x44. ecx is the packet. The stack dwords, nearest first, are that address and 0x80. The index steps by 1 and the cursor steps by 4 while the index is unsigned below the dword at 0x00bc7618. A zero dword at 0x00bc7620 then calls 0x00703e50 with ecx 0x214 and no stack argument. A nonzero dword skips that call. Those callees were not entered.

Opcode 0x02c5. 0x00555120 is registered with ecx 0x2c5. It returns with ret 8 and eax 1. It does not read a field. It calls 0x0055a310 with ecx 0x00c0e2dc. The stack dwords, nearest first, are the packet and 1. The handler has no add esp after that call. That callee is on [Cache records](re8-cache.md).

Opcode 0x0244. 0x005555e0 is registered with ecx 0x244. It returns with ret 8 and eax 1. It does not read a field. It calls 0x00569d00 with ecx 0x00c0e0c0. The stack dwords, nearest first, are the packet and 1. The handler has no add esp after that call. That callee is on [Cache records](re8-cache.md).

Opcode 0x01c7. 0x00555500 is registered with ecx 0x1c7. Both paths return with ret 8 and eax 1. It calls 0x0040a280 with eax 0x13c8 and no stack argument. The handler has no add esp after that call. It then stores 0 at the dword at minus 0x13c8, the dwords at minus 0x13c0 and minus 0x13bc, the byte at minus 0x13b8, the byte at minus 0x12b8, the eight dwords from minus 0x2b8 through minus 0x29c, the word at minus 0x298, the dword at minus 0x290, and the dword at minus 0x294. The dword at minus 0x13c4 is not stored. A loop stores 0 in ten bytes, stride 0x40, starting at minus 0x28c. It calls 0x007c7a30 with ecx the buffer at minus 0x13c8. The stack dword nearest is the packet. Before that call it also stores 0 at minus 0xc and at minus 8. The handler has no add esp after that call. It compares the dword at minus 0x13c8 with 0. The pop between the compare and the branch does not change flags. Signed greater than 0 calls 0x00567fa0 with ecx 0x00c0e0fc, the petition cache object. The stack dwords, nearest first, are the address of minus 0x13c8 and then that dword. Signed less than or equal to 0 negates that dword and calls 0x005683a0 with ecx 0x00c0e0fc. The stack dword nearest is the negated dword. The handler has no add esp after either call. Those callees were not entered.

Opcode 0x031c. 0x00555600 is registered with ecx 0x31c. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0 at minus 8 and minus 4. ecx is the packet. The stack dword nearest is the address of minus 8. The handler has no add esp after that call. It calls 0x00560170 with ecx 0x00c0e228, the name cache object, and edx the low half. The stack dwords, nearest first, are the low half and then the high half. The handler has no add esp after that call. 0x00560170 is on [Cache records](re8-cache.md).

Opcode 0x032f. 0x005e85a0 is registered with ecx 0x32f. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0 at minus 8 and minus 4. ecx is the packet. The stack dword nearest is the address of minus 8. The handler has no add esp after that call. It stores 0 at the packet-pointer slot and reads one dword through 0x00418e30 into that slot. ecx is still the packet. The stack dword nearest is that slot's address. The handler has no add esp after that call. It calls 0x0062cbe0 with ecx the address of minus 8 and edx that dword, and with no stack argument. The handler has no add esp after that call. 0x0062cbe0 calls 0x005efea0 at 0x0062cc3a when the test of bits 0x180 at the row plus 0x18 is zero, and it returns with a plain ret at 0x0062cd7c.

Opcode 0x0252. 0x005e8f10 is registered with ecx 0x252. It returns with ret 8 and eax 1. It does not read the packet. It calls 0x00495850 with no argument written by this handler. The handler has no add esp after that call. 0x00495850 does not return to this handler. A signed dword above 0 sets ecx to 0x112 and jumps to 0x00703e50. The other path sets ecx to 0x113, calls 0x00703e50, and jumps to 0x00495190 with ecx 1 and edx 1.

Opcode 0x024f. 0x005e84e0 is registered with ecx 0x24f. It returns with ret 8 and eax 1. It stores 0 at minus 8 and at minus 4, then reads one qword through 0x004190b0 into those slots. ecx is the packet. The stack dword nearest is the address of minus 8. The handler has no add esp after that call. It copies that low half to minus 0x18 and that high half to minus 0x14. It stores 0 at minus 8 and at minus 4 again, then reads a second qword through 0x004190b0 into those slots. It copies that low half to minus 0x10 and that high half to minus 0xc. It stores 0 at minus 4, then reads one dword through 0x00418e30 into minus 4. ecx is the packet. The stack dword nearest is the address of minus 4. The handler has no add esp after that call. It stores 0 at the packet-pointer slot, then reads one dword through 0x00418e30 into that slot. ecx is still the packet. The stack dword nearest is that slot's address. The handler has no add esp after that call. It calls 0x0062ca20. ecx is the address of minus 0x18. edx is the address of minus 0x10. The stack dwords, nearest first, are the dword at minus 4 and then the dword in the packet-pointer slot. The handler has no add esp after that call. It calls 0x00468460 with ecx 8 and edx 0x0086018c. Those bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.cpp. The stack dwords, nearest first, are the low half at minus 0x10, the high half at minus 0xc, and 0x197b. The handler has no add esp after that call. A zero return skips the next call. A nonzero return calls 0x006128b0 with ecx equal to that return. The stack dwords, nearest first, are the address of minus 0x18, the dword at minus 4, 0, and 0. The handler has no add esp after that call. Both paths call 0x004946b0. ecx is the address of minus 0x10. edx is the dword at minus 4. The stack dwords, nearest first, are the dword in the packet-pointer slot and then 0. The handler has no add esp after that call. Those callees were not entered.

Opcode 0x013c. 0x00604060 is registered with ecx 0x13c. It returns with ret 8 and eax 1. It reads one qword through 0x004190b0 at minus 8 and minus 4. ecx is the packet. The stack dword nearest is the address of minus 8. The handler has no add esp after that call. It reads one dword through 0x00418e30 into the packet-pointer slot. ecx is still the packet. The stack dword nearest is that slot's address. The handler has no add esp after that call. It calls 0x00468460 with ecx 8 and edx 0x00860c0c. Those bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\Unit_C.cpp. The stack dwords, nearest first, are the low half, the high half, and 0x51b. The handler has no add esp after that call. The pop between the test and the branch does not change flags. A zero return skips the next call. A nonzero return calls 0x006056e0 with ecx equal to that return. The stack dword nearest is the dword in the packet-pointer slot. The handler has no add esp after that call. 0x006056e0 returns with ret 4 at 0x006056f8 and at 0x00605708. A stack dword of 0 calls the dword at the object's first dword plus 0x88 with stack dwords 8 and then 0. A stack dword of 2 calls 0x00623a40 with one stack 0. Any other dword returns with no call. 0x00468460 was not entered.

Opcode 0x0324. 0x006040c0 is registered with ecx 0x324. Every path returns with ret 8 and eax 1. The two reads and the call to 0x00468460 match opcode 0x013c, except the third stack dword is 0x52c and edx is the same Unit_C.cpp path. A zero return skips the rest. A nonzero return tests the dword in the packet-pointer slot. A dword of 0 calls 0x00623a40 with ecx still that return. The stack dword nearest is 1. A dword of 1 calls 0x00623a40 with the same ecx. The stack dword nearest is 2. Any other dword calls nothing else. The handler has no add esp after those calls. 0x00623a40 returns with ret 4 at 0x00623af6 and stores ecx at this plus 0xb24. 0x00468460 was not entered.

Opcode 0x0325. 0x00604140 is registered with ecx 0x325. It returns with ret 8 and eax 1. It reads one dword through 0x00418e30 into the packet-pointer slot. ecx is the packet. The stack dword nearest is that slot's address. The handler has no add esp after that call. It stores 0 at minus 0xc, minus 8, and minus 4, then reads one float through 0x00419130 into minus 0xc, one float through 0x00419130 into minus 8, and one float through 0x00419130 into minus 4. ecx is the packet for each. The stack dword nearest each call is that destination. The handler has no add esp after those calls. A dword signed below 0, or signed above the dword at 0x00c0de6c, returns. Otherwise the object is the dword at 0x00c0de68 plus that index times 4. A zero object returns. The dword at the object plus 0x34, signed below 0 or signed above the dword at 0x00c0de58, returns. Otherwise the next object is the dword at 0x00c0de54 plus that index times 4. A zero object returns. A zero dword at that object plus 0x74 returns. Otherwise it adds the float 1.0 at 0x007ff9d8 to the float at minus 4 and stores the sum at minus 4. It calls 0x00459230. ecx is the dword at that object plus 0x74. edx is the address of minus 0xc. The stack dword nearest is 0xffffffff. The handler has no add esp after that call. 0x00459230 returns with ret 4 at 0x0045924d. It pushes the dword 0x3f800000.

Opcode 0x01d6. 0x00630170 is registered with ecx 0x1d6. It returns with ret 8 and eax 1. It stores 0 at the nine dwords from minus 0x28 through minus 8. The dword at minus 4 is not stored. It calls 0x006e9c20 with ecx the address of minus 0x28. The stack dword nearest is the packet pointer. The handler has no add esp after that call. 0x006e9c20 returns with ret 4 at 0x006e9c77. ecx is the nine-dword block and the packet is the stack dword. It reads eight bytes at plus 0 and at plus 8 through 0x004190b0, four bytes at plus 0x10 through 0x00418e30, four bytes at plus 0x14 and at plus 0x18 through 0x00419130, and four bytes at plus 0x1c and at plus 0x20 through 0x00418e30. Those are its only calls.

Opcode 0x01d0. 0x00637e30 is registered with ecx 0x1d0. It returns with ret 8 and eax 1. It stores 0 at minus 0x10 and at minus 0xc, then reads one qword through 0x004190b0 into those slots. ecx is the packet. The stack dword nearest is the address of minus 0x10. The handler has no add esp after that call. It copies the low half to minus 0x18 and the high half to minus 0x14. It stores 0 at minus 0xc, then reads one dword through 0x00418e30 into minus 0xc. ecx is the packet. The stack dword nearest is the address of minus 0xc. It stores 0 at the byte at the packet-pointer slot plus 3, then reads one byte through 0x00418cb0 into that byte. ecx is the packet. The stack dword nearest is that byte's address. The handler has no add esp after those calls. It stores 0 at minus 8 and the dword 0x3f800000 at minus 4. A byte of 0 reads one dword through 0x00418e30 into minus 8 and one float through 0x00419130 into minus 4. ecx is the packet. A nonzero byte leaves those two stores in place. It calls 0x00637ec0. ecx is the address of minus 0x18. edx is the dword at minus 0xc. The stack dwords, nearest first, are the zero-extended byte, the dword at minus 8, and the dword at minus 4. The handler has no add esp after that call. 0x00637ec0 returns with ret 0xc at 0x00637f5f. The immediate 0x8a is pushed at 0x00637ecd.

Opcode 0x02e6. 0x006ca5c0 is registered with ecx 0x2e6. The registration pushes 0, stores eax at 0x00ce8988, and calls 0x005ab650. A edx other than 0x2e6 returns with ret 8 and eax 0 and does not read the packet. When edx is 0x2e6, the handler returns with ret 8 and eax 1. It calls 0x006579b0 with ecx 0x00ce8958 and edx still 0x2e6, and with no stack argument. The handler has no add esp after that call. esi becomes the dword at the packet plus 0x10 minus the dword at the packet plus 0x14. It calls 0x00419ac0 with ecx the packet and edx still 0x2e6. The stack dwords, nearest first, are the address of minus 8 and then esi. The count that call consumes was not measured. The handler has no add esp after that call. It stores 0 at minus 4. A dword of 0 at 0x00ce8978 skips the next two calls. A nonzero dword calls the dword at edx plus 8. ecx is the dword at 0x00ce897c. edx is the dword at that pointer. The stack dwords, nearest first, are the dword at minus 8, esi, and the address of minus 4. The handler has no add esp after that call. It then calls 0x006ca1e0 with no stack argument. The handler has no add esp after that call. Both paths call 0x006579c0 with ecx 0x00ce8958 and no stack argument. The handler has no add esp after that call. Those callees were not entered.

## What this page leaves unread

Mail +0x118 and creature record +0x28 and +0x2c are the paragraphs above. Each opcode body that still says its callee was not entered is still open.
