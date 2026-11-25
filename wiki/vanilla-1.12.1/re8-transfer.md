# World transfer callees

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The three handlers are on [Packet fields](re7-packets.md). On opcode 0x003f the call at 0x0040196f enters 0x004072c0. ecx is the second dword, edx is the third, and the first dword is the stack argument. That call runs when the second dword is nonzero and the third is not 0xffffffff. The call at 0x00401985 enters 0x00406640 with ecx equal to the first dword. The executable does not name the globals below.

## Console line

0x0063cb50 returns with ret and does not write eax. ecx is the text pointer. edx is kept and stored. It reads no stack argument.

It stores only when ecx is nonzero, the first byte is nonzero, the dword at 0x00c4ec1c is nonzero, and the dword at 0x00c4ec34 is nonzero. Any failed test returns with no store. The passing path calls 0x006579b0 and later 0x006579c0 with ecx equal to 0x00c4e64c. It allocates 0x24 bytes through 0x006462e0. The stack dwords, nearest first, are 0x24, the bytes at 0x00864908, the dword -2, and 8. Those bytes are .?AUCONSOLELINE@@. A nonzero allocation stores 0 at its first two dwords. A null allocation makes the link writes use 0x00c4e9a8. The later field writes still use the null pointer.

When the dword at 0x00c4e9ac has its low bit clear, is nonzero, and the dword at that pointer plus 0x14 is nonzero, the new record is linked from that old head. Otherwise the record's first dword becomes 0x00c4e9a8, its second dword becomes the old value at 0x00c4e9ac, and 0x00c4e9ac becomes the new record. A low bit on a link dword selects the other pointer update. The dword at 0x00c4e9a4 is the adjustment when it is negative.

The length of ecx through 0x0064a6f0, plus 1, is stored at the record plus 0xc and plus 0x10. That many bytes are allocated through 0x006462e0. The stack dwords, nearest first, are the count, the bytes at 0x008648c8, 0xaaf, and 0. Those bytes are E:\build\buildWoW\WoW\Source\Console\ConsoleClient.cpp. The pointer is stored at the record plus 8. 0x0064a5a0 copies ecx into it with cap 0x7fffffff. The saved edx is stored at the record plus 0x1c. 0x00639020 is called with ecx equal to the record. The dword at 0x00c4ec24 is incremented by 1. 0x0063bbd0 is called with no argument set in this function.

This function does not load the line text. The caller passes that text in ecx. The two bad-world callers pass edx 0.

## Formatted console line

0x0063cd50 returns with ret. The caller pops one dword. It does not read ecx or edx on entry. The format pointer is the stack dword at ebp plus 8. Further stack dwords are format arguments. The pointer passed to the formatter is ebp plus 0xc.

A format pointer of 0, a zero first byte, or a zero dword at 0x00c4ec1c returns with no call and no store. Otherwise 0x0064a8b0 writes a 0x400-byte stack buffer. The stack dwords, nearest first, are the buffer, 0x400, the format, and the pointer to the next stack dword. This function clears 0x10 bytes of stack, sets edx to 0 and ecx to the buffer, and calls 0x0063cb50. It does not test 0x00c4ec34. It loads no string immediate. The transfer callers pass World transfer pending... and World transfer aborted... with no extra format arguments.

## New-world timer

0x004200a0 returns with ret 4 from each of its exits. The exit at 0x00420166 is the last. It reads ecx, edx, and one stack dword. None of those three is the lookup key. It clears ecx and calls 0x0041db90. With ecx 0, that callee returns the dword at offset 0 of whatever 0x00436d80 returns, or 0 when that pointer is 0. A key of 0 returns 0. There is no bucket call and no store.

A nonzero key keeps the low 3 bits as the bucket index. 0x00658890 is called with ecx equal to 0x00cf7700 plus that index times 12, and one stack 0. The walk pointer is the dword at that object plus 0x68, which is 0x00cf7768 plus the same stride. A 0 pointer, or a set low bit, ends the walk. Otherwise it compares the dword at the node plus 0xc with the full key. A mismatch follows the dword at plus 8. A miss calls 0x00658b50 with the bucket object in ecx and one stack 0, then returns 0.

A hit calls 0x00428b30 with the node in ecx and edx equal to the saved incoming ecx. The stack dwords, nearest first, are the saved incoming edx, the stack dword, then four zeros. 0x00428b30 returns with ret 0x18. It returns 0 without a store when its first stack dword and its third stack dword are both 0. A null node pushes 0x57, calls 0x0064e850, and returns 0. The passing path builds a 0x38-byte record. The allocation tag is E:\build\buildWoW\ENGINE\Source\Event\EvtTimer.cpp, line 0xfd. The record's first dword is the slot index, and that index is the return value. The incoming ecx of 0x004200a0 is added into the record plus 0x10 and multiplied by the float at 0x00801360 into the record plus 0x14. Those bits are 0.001. Plus 0x18 receives the saved incoming edx. Plus 0x1c receives the stack dword. Plus 0x20, plus 0x28, plus 0x2c, and plus 0x30 receive 0. The record is linked into the heap at the node plus 0x1fc.

The new-world call at 0x00401ba5 uses incoming ecx 0, incoming edx 0x00401bc0, and stack 1. The early return inside 0x00428b30 does not run on that call, because the first stack dword is 0x00401bc0. 0x004200a0 does not call 0x00401bc0. After the hit, the low 3 bits are compared with 0xffffffff and with 8. They are 0 through 7, so the value pushed to 0x00658b50 is 0. This function does not read 0x0088262c or the four floats.

## Abort

0x00407e80 returns with ret and reads no incoming argument. A nonzero dword at 0x00882be0 is passed to 0x0041aed0 and the global becomes 0. The same happens for the two dwords at 0x00882da8 and 0x00882dac, stepping 4 while the offset is below 8, and for the dword at 0x00882e04. It calls 0x0041fd80 five times with edx equal to 0x00406a50 and ecx equal to 1, then 8, then 0xa, then 0xb, then 0xc. 0x0041fd80 pushes -1 and 0 and calls 0x0041fd90.

It calls 0x00407410. A nonzero dword at 0x00882b70 is passed to 0x0041aed0 and becomes 0. The twelve dwords at 0x00882d70, stride 4 through offset 0x30, are handled the same way. While an index is below the count at 0x008828e4, each record of stride 0x18 at the pointer 0x008828e8 is passed to 0x00408560. A nonzero pointer at 0x008828e8 is passed to 0x00646430 with the bytes at 0x0082f0d4, the line -2, and 0. Those bytes are .?AUDYNAMICELEMENTVERT@@. The dwords at 0x008828e0, 0x008828e4, and 0x008828e8 become 0.

Back in 0x00407e80, the dword at 0x00882e10 is set to 0 with no call. A nonzero dword at 0x00882e14 is passed to 0x005c1f70 and becomes 0. A nonzero dword at 0x00882e0c causes 0x005c1d00 with ecx equal to the address 0x00882e0c, and that global becomes 0. A nonzero dword at 0x00882e08 is passed to 0x0041aed0 and becomes 0. It does not write 0x0082f00c.

## Pending state

0x00495920 returns with ret and reads no argument. It sets ecx and edx to 1 and calls 0x00495190. It then sets cl and dl to 1, pushes 0x1c, and calls 0x006e4940. That callee returns with ret 4. Because cl is 1, its last act is the call to 0x004fd790. The executable does not name that call.

0x00495190 switches on the dword at 0x00b4d900 and ends by storing 0 there. Case 1 uses the incoming ecx of 1. When either dword at 0x00b4e248 or 0x00b4e24c is nonzero it calls 0x00495420 with those two dwords, then a lookup with those two dwords and 0x1d0d, and a nonzero result calls 0x00457fb0. It stores 0 at 0x00b4e248, 0x00b4e24c, 0x00b4b3c8, 0x00b4b3cc, and 0x00b4b400, and skips 0x00458030. Case 2 stores 0 at 0x00b4e2f0, calls 0x00458030, and because edx is 1 calls 0x00703e50. Case 3 stores 0 at 0x00b4e2f4. Case 4 stores 0 at 0x00b4e2f8. Cases 5, 6, 7, and 9 call 0x00457ff0 and store 0 at 0x00b4b41c, 0x00b4d8ec, and 0x00b4b420. Case 8 stores 0 at 0x00b4e2fc. Case 10 stores 0 at 0x00b4e300. Cases 3 through 10 then call 0x00458030. The default does not. When the dword at 0x00b4da24 is nonzero, case 4 calls 0x004bce80 and every other value calls 0x004e58d0, and 0x00b4da24 becomes 0.

When the dword at the pointer in 0x00ceef68 plus 0x124c is nonzero and its low bit is clear, it calls 0x007040d0, 0x006f3890, 0x006f3a40, 0x006f5310, 0x006f3890 twice, 0x006f31a0, and 0x006f3e20. It walks that dword by the pointer at plus 4, calls 0x00702690 with the address of plus 0xc when that dword is nonzero, then calls 0x006f3bc0, 0x006f3890, 0x006f31a0, 0x006f3e20, and 0x006f5400.

0x006e4940 saves cl. When 0x006e48a0 returns nonzero, it stores the word 0 at 0x00cecac0 and calls 0x004b3250. Otherwise, when 0x006e3d30 returns nonzero and dl is nonzero, it writes 0x12f and the dword from 0x006e3d10 and calls 0x005ab630. This caller's dl is 1, so that second test passes. It then calls 0x006e4ad0 with ecx and edx cleared. A nonzero dword at 0x00ceca8c is passed to 0x00670d50 and the global becomes 0. It calls 0x00523d20 and 0x00523c20 with ecx 1, then 0x00468550. Only when that pair equals the dwords at 0x00ceac50 and 0x00ceac54 does it read the stack dword. 0x1c equals neither 0x23 nor 0x24. With the saved cl nonzero, ecx for 0x00703e50 is 0x153. It stores 0 at both guid dwords, calls 0x00468550 again with 0x90, and may call 0x00614150. A nonzero saved cl then calls 0x004fd790.

## Loading label

0x00406640 returns with ret. It reads only ecx. The pending caller passes the first packet dword. When the dword at 0x00882e10 is 0, it skips the text work, still stores ecx at 0x0082f00c, and calls 0x00406800.

When that pointer is nonzero, it calls 0x0041ae70 with the float bits 0x3c9374bc, which are 0.018. It loads the dword at 0x00c0e080, uses it as an index into the pointers at 0x0082f018, and calls 0x0044d040 with that pointer in ecx, edx 1, and the 0.018 result on the stack. The return is stored at 0x00882e08. 0x0044d340 is called with that pointer in ecx, and its return is kept. 0x0041ad70 is called. The x87 value is multiplied by the float at 0x007ffd68, which is 1024.0, and 515.0 at 0x007ffd64 is divided by that product. The quotient goes through 0x0041ae60 and then 0x0041ae40. 0x0041ad70 runs again. When that result is strictly below the float 1.0 at 0x007ff9d8, the adjustment is (1 minus the result) times the float 0.5 at 0x007ffa24. Above, equal, and unordered use 0. The three floats passed later are 0.5 minus the snapped value times 0.5, then 0.05 times 0.5 plus 0.075 plus the adjustment, then 0. The 0.05 and 0.075 bits are the floats at 0x007ffd60 and 0x007ffd58.

The length of the string at 0x00882e10 plus 4, cleared to a multiple of 4, is passed to 0x0040a280. The copy takes length plus 1 bytes onto that stack. From the last character backward, every 0x0d or 0x0a is replaced with 0. There is no lower-bound test. 0x005c1c30 is called with ecx equal to the 0x0044d340 return and edx equal to the stack copy. The stack dwords, nearest first, are 0x3c9374bc, the pointer to those three floats, the snapped value, 0x3f800000, 0x3ba3d70a, the address 0x00882e0c, 2, 0, 0, a pointer to the dword 0xd7c8c8c8, and 0. The bits 0x3f800000 are 1.0. The bits 0x3ba3d70a are 0.005.

0x005c27a0 is called with ecx equal to the dword at 0x00882e0c, edx pointing at the dword 0xff000000, and one stack pointer to the pair 0x3a83126f and 0xba83126f. Those bits are 0.001 and -0.001. 0x005c1d60 is called with cl and dl cleared, and the return is stored at 0x00882e14. 0x005c1e60 is called with ecx equal to that return and edx equal to the dword at 0x00882e0c. 0x00406800 then runs. This function loads no string immediate. The label text is the C string already at 0x00882e10.

0x00406800 stores 0 at 0x00882894, 0x00882bd0, and 0x00882df4. It calls 0x004083c0 with cl 0 before those stores. Only when 0x00882be0 is already 0 does it fill the two dwords at 0x00882da8 from the rows at 0x007ffd34, stride 0x18, while the row pointer is below 0x007ffd64. An empty slot calls 0x0058a980 and 0x00449d90 and stores the result. It then calls 0x00442800 with edx 6, ecx pointing at the dwords 0, 0, 0x3f800000, and 0x3f800000, and stack dwords, nearest first, 0x41100000, 0, 0x00406a60, and 0x00882be0. The bits 0x41100000 are 9.0. It calls 0x004069e0 and 0x00419e30. Either way it calls 0x00406900.

## Area match

0x004072c0 returns with ret 4 and does not write eax. It reads ecx, edx, and one stack dword. The stack dword is stored at 0x0082f00c before any compare.

It pushes 0x90 and calls 0x00468550, then calls 0x00468460 with ecx 0x10 and edx 0x0082ee8c. The two stack dwords are the pair just returned. A 0 return skips to 0x00406800. A nonzero return calls the dword at the object plus 0x24, then calls 0x00468460 with ecx 0x20 and edx 0x0082f1a4. The stack dwords, nearest first, are 0x329 and that pair. A 0 return, or a failed compare, also skips to 0x00406800. The compare is the dword at the pointer at the result plus 8, plus 0xc, against the incoming ecx.

On a match it loads ecx from the result plus 0x110, then from that pointer plus 0x3c, sets edx to 0x23, and calls 0x00621b00. It pushes that return and calls 0x005f8150 with ecx equal to the 0x329 result. When that index is unsigned below the count at 0x00882b54, the inner count is the dword at index times 16 plus the pointer at 0x00882b58, plus 4. Otherwise the inner count is 0.

A nonzero inner count walks while the index stays below 0x00882b54 and the step stays below the inner count. Each step reads a dword from the pointer at the row plus 8, and the node is 0x00882b68 plus that dword times 8. A first dword less than or equal to 0, or a second dword less than or equal to 0, stops the walk. Otherwise a first dword in range of the count at 0x00c0d6b0, with a nonzero pointer at 0x00c0d6ac plus that dword times 4, and that pointer's plus 0xc equal to the saved incoming edx, is a match. Any other entry steps forward.

0x004073f0 is called on every path that passed the area compare, including a zero inner count and a walk that stopped early. ecx is the 0x005f8150 index. edx is the matching step, or -1 when nothing matched. 0x004073f0 calls 0x004075a0. A nonzero byte then calls 0x004074b0. When either byte is 0, it calls 0x00407410 and returns 0. When both are nonzero, it returns 1. A 1 return stores 0xffffffff at 0x0082f00c. A 0 return leaves the stack dword there. 0x00406800 then runs on every path, with the same stores and the same conditional registration of 0x00406a60. This function does not build the label.
