# Cache record fills

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The handlers that reach these fills are on [Packet fields](re7-packets.md). The eight account-data filenames and the opcode 0x020b writer are on [Saved account data](re7-saved.md). The 128-byte cache.md5 file is on [Data replacement](re-data.md). The executable does not name the record fields below.

A null pointer or a pointer whose low bit is set ends a chain. The callback node keeps its successor at plus 4, the code pointer at plus 8, a dword at plus 0x10, and a dword at plus 0x18.

## Shared fill handler

The item handler 0x0055bdb0, the game-object handler 0x005588e0, the NPC handler 0x0055d8b0, the opcode 0x005b handler 0x00564ab0, and the opcode 0x02c5 handler 0x0055a310 share one skeleton. ecx is the cache object. The nearest stack dword is the packet. The next stack dword is a count flag. Each returns with ret 8.

The mask is the dword at the object plus 0x24. A mask of 0xffffffff skips the lookup. Otherwise the bucket is the dword at the object plus 0x1c, plus (mask and id) times 12, and the chain head is the dword at the bucket plus 8. The record key is the record's first dword.

A signed-negative id clears bit 31 and takes the delete path. It does not fill. When the dword at the record plus 8 is nonzero, the delete calls the pair routine with ecx equal to the record plus 4 and again with ecx equal to the record plus 0xc. It walks the callback list with 0 in place of 1, clears the byte it set for that walk, repeats the pair, and calls the object's first vtable slot with the record.

A nonzero low byte of the count flag forces a count of 1 and reads no count. A zero low byte reads one count byte through 0x00418cb0 into the high byte of that slot. A zero count returns. Each entry reads the id through 0x00418e30. A miss calls the create routine with the id, then 0, then 0, and stores the id at the new record's first dword.

The fill is a thiscall. ecx is the record plus 0x18. The packet is the stack argument. After a fill the handler stores byte 1, stores the id, stores another byte as 1, walks the callback list, and clears that second byte. The walk passes the id in ecx and the address of the node plus 0x10 in edx. The nearest stack dword is the dword at the node plus 0x18. The next stack dword is 1. The successor is the dword at the node plus 4, saved before the call. The free loop reloads the list head. It calls 0x00556690 twice with ecx equal to the node, then calls 0x00646430 with the node, the bytes at 0x00855a68, the dword 0xfffffffe, and 0. Those bytes are .?AUDBCACHECALLBACK@@. 0x00556690 stores 0 at the node's first dword and at the node's second dword when the first dword was nonzero, and repairs the neighbor. The reload then ends. The second call of 0x00556690 sees those zeros.

## Item, opcodes 0x0058 and 0x0059

The object is 0x00c0e2a0. Opcode 0x0058 passes 1 as the count flag. Opcode 0x0059 passes 0. The chain step is 0x0055b630. The create is 0x0056d610. The delete pair is 0x00555de0. The fill is 0x007c9640.

After the fill, byte 1 is stored at the record plus 0x1f0, the id at plus 0x1ec, and byte 1 at plus 0x201. The list head is the dword at plus 0x1fc. Plus 0x201 is cleared after the free loop.

0x007c9640 reads, in order, through the record plus 0x18:

- Two dwords at the record plus 0x18 and plus 0x1c.
- Four C strings, each capped at 0x100. The path bytes at 0x0087d95c are E:\build\buildWoW\WoW\Source\UI\ItemStats.cpp. A nonempty string, or the first of the four, is passed to 0x0064a620 with line 0x63. An empty string that is not the first passes the previous pointer with line 0x65. The returned pointers are stored at plus 0x20, plus 0x24, plus 0x28, and plus 0x2c.
- Twenty dwords at plus 0x30 through plus 0x7c.
- Ten pairs. Pair i stores a dword at plus 0x80 plus i times 4 and a dword at plus 0xa8 plus i times 4, for i from 0 through 9.
- Five triples. Triple i stores a float at plus 0xd0 plus i times 4, a float at plus 0xe4 plus i times 4, and a dword at plus 0xf8 plus i times 4.
- Seven dwords at plus 0x10c through plus 0x124.
- A dword at plus 0x128, a dword at plus 0x12c, and a float at plus 0x130.
- Five iterations of six dwords, at plus 0x134, plus 0x148, plus 0x15c, plus 0x170, plus 0x184, and plus 0x198, each plus the iteration times 4.
- One dword at plus 0x1ac.
- One C string capped at 0x400. A nonempty string is passed to 0x0064a620 with line 0x9d and the pointer is stored at plus 0x1b0. An empty string leaves plus 0x1b0 unwritten.
- Fourteen dwords at plus 0x1b4 through plus 0x1e8.

## Game object, opcode 0x005f

The object is 0x00c0e318. The count flag is 1. The chain step is 0x00558160. The create is 0x0056d310. The delete pair is 0x00555d60. The fill is 0x007c87c0.

After the fill, byte 1 is stored at the record plus 0x98, the id at plus 0x94, and byte 1 at plus 0xa9. The list head is the dword at plus 0xa4. Plus 0xa9 is cleared after the free loop.

0x007c87c0 reads two dwords at the record plus 0x18 and plus 0x1c. It reads four C strings capped at 0x100. The path bytes at 0x0087d8e8 are E:\build\buildWoW\WoW\Source\UI\GameObjectStats.cpp. A nonempty string, or the first, uses line 0x20. An empty string that is not the first passes the previous pointer with line 0x22. The pointers are stored at plus 0x20 through plus 0x2c. One further C string capped at 0x100 is always passed with line 0x25 and stored at plus 0x30. Twenty-four dwords follow at plus 0x34 through plus 0x90.

## NPC text, opcode 0x0180

The object is 0x00c0e264. The count flag is 1. The chain step is 0x0055d100. The create is 0x0056d790. The delete pair is 0x00555e20. The fill is 0x007c9fa0.

After the fill, byte 1 is stored at the record plus 0x15c, the id at plus 0x158, and byte 1 at plus 0x16d. The list head is the dword at plus 0x168. Plus 0x16d is cleared after the free loop.

0x007c9fa0 repeats eight times, with k from 0 through 7. Each pass reads a float at the record plus 0x18 plus k times 4. It reads two C strings capped at 0x400. A non-null pointer already at the record plus 0x38 plus k times 8, and at plus 0x3c plus k times 8, is passed to 0x00646430. The path bytes at 0x0087d994 are E:\build\buildWoW\WoW\Source\UI\NPCText.cpp. The lines are 0x21 and 0x28. An empty string stores a null pointer. A nonempty string uses 0x0064a620 with lines 0x23 and 0x2a. The pass then reads a dword at plus 0x78 plus k times 4. It reads three pairs. Pair m stores a dword at plus 0x98 plus (3 times k plus m) times 4 and a dword at plus 0xf8 plus (3 times k plus m) times 4, for m from 0 through 2.

## Opcode 0x005b

The object is 0x00c0e174. The count flag is 1. The chain step is 0x00564300. The create is 0x0056dd90. The delete pair is 0x00555f20. The fill is 0x007cabd0.

After the fill, byte 1 is stored at the record plus 0x420, the id at plus 0x41c, and byte 1 at plus 0x431. The list head is the dword at plus 0x42c. Plus 0x431 is cleared after the free loop.

0x007cabd0 reads one C string capped at 0x400 at the record plus 0x18, then one dword at the record plus 0x418.

## Opcode 0x02c5

The object is 0x00c0e2dc. The count flag is 1. The chain step is 0x00559bf0. The create is 0x0056d490. The delete pair is 0x00555da0. The fill is 0x007c8dc0.

After the fill, byte 1 is stored at the record plus 0x20, the id at plus 0x1c, and byte 1 at plus 0x31. The list head is the dword at plus 0x2c. Plus 0x31 is cleared after the free loop.

0x007c8dc0 reads one C string capped at 0x100 into a stack temporary. It passes that temporary to 0x0064a620 with the path bytes at 0x0087d924 and line 0x10. Those bytes are E:\build\buildWoW\WoW\Source\UI\ItemName.cpp. The returned pointer is stored at the record plus 0x18.

## Page text, opcode 0x0244

0x00569d00 uses the same count flag, the same signed-negative delete, and the same callback and free loop. The object is 0x00c0e0c0. The count flag passed by the handler is 1. The chain step is 0x00569550. The create is 0x0056e210. The delete pair is 0x00555fe0. There is no separate fill. The body reads one C string capped at 0x1f40, which is 8000, through 0x004191b0 into the record plus 0x18.

After that read, byte 1 is stored at the record plus 0x1f5c, the id at plus 0x1f58, and byte 1 at plus 0x1f6d. The list head is the dword at plus 0x1f68. Plus 0x1f6d is cleared after the free loop. The function returns with ret 8.

## Page query, opcode 0x005d

0x006dbf60 reads the packet into the caller's local. ecx is that local. The packet is the stack argument. The order is:

- Fifteen dwords at plus 0 through plus 0x38.
- Four passes of a dword at plus 0x3c and a dword at plus 0x4c, stepping 4.
- Six passes of a dword at plus 0x5c and a dword at plus 0x74, stepping 4.
- A dword at plus 0x8c, floats at plus 0x90 and plus 0x94, and a dword at plus 0x98.
- C strings at plus 0x9c, plus 0x29c, plus 0xa9c, and plus 0x129c. Each cap passed to the reader is 0x7fffffff.
- Four passes of four dwords at plus 0x149c, plus 0x14ac, plus 0x14bc, and plus 0x14cc, stepping 4.
- C strings at plus 0x14dc, plus 0x15dc, plus 0x16dc, and plus 0x17dc, each with cap 0x7fffffff.

A nonzero byte at the local plus 0x9c calls 0x00562c80 with the object 0x00c0e1b0, the local's first dword, and the local. A zero byte calls 0x00563150 with that object and only the first dword.

0x00562c80 returns with ret 8. It looks the first dword up with the mask at the object plus 0x24 and the table at plus 0x1c. The chain step is 0x00562610. A miss calls 0x0056dc10 with the id, 0, and 0, and stores the id at the record's first dword. It stores byte 1 at the record plus 0x1909. It then copies:

- Fifteen dwords from the local plus 0 through plus 0x38 into the record plus 0x18 through plus 0x50.
- Four dwords from the local plus 0x3c into the record plus 0x54, and four dwords from the local plus 0x4c into the record plus 0x64.
- Six dwords from the local plus 0x5c into the record plus 0x74, and six dwords from the local plus 0x74 into the record plus 0x8c.
- The local plus 0x8c, plus 0x90, plus 0x94, and plus 0x98 into the record plus 0xa4, plus 0xa8, plus 0xac, and plus 0xb0.
- Four strings through 0x0064a5a0. The record plus 0xb4 receives the local plus 0x9c with cap 0x200. Plus 0x2b4 receives plus 0x29c with cap 0x800. Plus 0xab4 receives plus 0xa9c with cap 0x800. Plus 0x12b4 receives plus 0x129c with cap 0x200.
- Four passes of dwords from the local plus 0x149c, plus 0x14ac, plus 0x14bc, and plus 0x14cc into the record plus 0x14b4, plus 0x14c4, plus 0x14d4, and plus 0x14e4.
- Four strings of cap 0x100 from the local plus 0x14dc, plus 0x15dc, plus 0x16dc, and plus 0x17dc into the record plus 0x14f4, plus 0x15f4, plus 0x16f4, and plus 0x17f4.

It stores byte 1 at the record plus 0x18f8, the id at plus 0x18f4, and walks the list head at plus 0x1904. The step is 0x00557af0 with ecx equal to the record plus 0x18fc and the node on the stack. That helper returns with ret 4. A nonzero node is returned unchanged. A zero node returns ecx plus 4. The successor is the dword at that return plus 4. The callback then passes the id in ecx and the address of the node plus 0x10 in edx. The nearest stack dword is the dword at the node plus 0x18. The next is 1. The call is the dword at the node plus 8. It then calls 0x00562f10 with ecx equal to the record plus 0x18fc and with no stack argument, and stores byte 0 at plus 0x1909.

0x00562f10 returns at 0x00562f6b. ecx is the list object, here the record plus 0x18fc. It walks the dword at that object plus 8 while the pointer is nonzero and even. A nonzero first dword calls 0x00556df0 with ecx equal to the node and 0xffffffff on the stack, writes the node's first dword through the returned pointer, writes the dword at the node plus 4 into that first dword plus 4, and stores 0 at the node's first dword and at the node plus 4. It then calls 0x00646430 with the node, the bytes at 0x00855a68, 0xfffffffe, and 0. The loop reloads the head.

0x00563150 returns with ret 4 at 0x00563272. ecx is the object. The stack dword is the key. A mask of 0xffffffff returns. The chain head is the dword at the bucket plus 8. The chain step is 0x00562610, and the successor is the dword at that return plus 4. A hit requires the record's first dword to equal the key. A miss returns from the same epilogue and does not call the vtable. A hit stores byte 1 at plus 0x1909 and walks the list at plus 0x1904. The successor is the dword at the node plus 4, saved before the call. ecx for each callback is the key. edx is the address of the node plus 0x10. The nearest stack dword is the dword at the node plus 0x18. The next is 0. It stores byte 0 at plus 0x1909. When the dword at the record plus 8 is 0, it skips both unlinks and still calls the object's first vtable slot with the record. When that dword is nonzero, it unlinks the pair at plus 4 when the dword at plus 4 is nonzero, and the pair at plus 0xc when the dword at plus 0xc is nonzero, by the same neighbor repair as 0x00556690, and then makes that vtable call. The key is unnamed.

0x0064a5a0 returns with ret 0xc. A zero destination or a zero source calls 0x0064e850 with 0x57 and returns 0. Otherwise it copies while the next source byte is nonzero and the destination is still below the destination plus the cap minus 1, then writes a zero. The return is the number of bytes before that zero. The callers above ignore it. Bytes already past the new zero are left in place.

## Name cache, opcode 0x0051

The object is 0x00c0e228. A zero first byte of the cap-0x30 string calls 0x0055f6f0. A nonzero byte calls 0x0055f310. The caller then masks the high half with 0xf0000000. The xor of ecx with itself never takes its jump. A masked value of 0x90000000 calls 0x00560370.

0x0055f310 returns with ret 0xc. ecx is the object. The nearest stack dword is the block pointer, then the low half, then the high half. The block is the cap-0x30 string, the cap-0x100 string immediately after it, then the qword and the three dwords the handler already read. The search key is the low half. A hit requires the record's first dword, the dword at plus 0x18, and the dword at plus 0x1c to equal the low half, the low half, and the high half. The chain step is 0x0055ec50. The successor is the dword at that return plus 4. A miss calls 0x0056d910 with the low half, 0, and 0, and stores the low half at plus 0 and plus 0x18 and the high half at plus 0x1c. Those three stores are only on the miss path.

Hit or miss, it stores byte 1 at plus 0x181. It stores the dword at the block plus 0x130 at the record plus 0x150, and the dword at the block plus 0x134 at plus 0x154. It copies the cap-0x30 string through 0x0064a5a0 to plus 0x20, and the cap-0x100 string at the block plus 0x30 to plus 0x50. It stores the block plus 0x138 at plus 0x158, plus 0x13c at plus 0x15c, and plus 0x140 at plus 0x160. It stores byte 1 at plus 0x170, the low half at plus 0x168, and the high half at plus 0x16c. The list head is the dword at plus 0x17c. The first walk passes 1. The free loop reloads that head, calls 0x00556690 twice, and calls 0x00646430 with the same callback bytes, 0xfffffffe, and 0. It then stores byte 0 at plus 0x181.

0x0055f6f0 returns with ret 8. ecx is the object. The nearest stack dword is the low half. The next is the high half. The same three-dword match is required. A miss stores nothing. A hit stores byte 1 at plus 0x181 and walks the list at plus 0x17c. ecx for each callback is the low half. edx is the address of the node plus 0x10. The nearest stack dword is the dword at the node plus 0x18. The next stack dword is 0. The successor is the dword at the node plus 4, saved before the call. It then stores byte 0 at plus 0x181. When the dword at the record plus 8 is nonzero, it unlinks the pair at plus 4 when the dword at plus 4 is nonzero, and the pair at plus 0xc when the dword at plus 0xc is nonzero, using the same neighbor repair as 0x00556690. It then calls the object's first vtable slot with the record.

0x00560370 returns with ret 8. ecx is the object. The nearest stack dword is the low half. The next is the high half. A mask of 0xffffffff returns with no store. The chain head is the dword at the bucket plus 8. A hit requires the same three dwords as the store. The step adds the dword at the bucket plus 0 to the current node and reads the next pointer from that sum plus 4. A hit stores byte 1 at the record plus 0x180 and nothing else. A miss stores nothing.

## Name remove, opcode 0x031c

0x00560170 returns with ret 8 at 0x005602f0 and at 0x00560367. ecx is the object 0x00c0e228. Incoming edx is not read. The nearest stack dword is the low half. The next is the high half. A mask of 0xffffffff returns from 0x00560367 with no store. The first search uses the same three-dword match as 0x00560370. Its step adds the dword at the bucket plus 0 to the current node and reads the next pointer from that sum plus 4. A miss returns from 0x00560367 with no store.

A hit tests the byte at the record plus 0x170. A zero byte searches the same object again, and a mask of 0xffffffff on that second search returns with no store. The second search uses the same three-dword match. Its step is 0x0055ec50, and the successor is the dword at that return plus 4. A miss returns with no store. A hit stores byte 1 at plus 0x181 and walks the list at plus 0x17c. The step of that walk is 0x00557af0 with ecx equal to the record plus 0x174 and the node on the stack. The successor is the dword at that return plus 4. ecx for each callback is the low half. edx is the address of the node plus 0x10. The nearest stack dword is the dword at the node plus 0x18. The next is 0. It stores byte 0 at plus 0x181 and calls 0x0056cbc0 with ecx equal to the object and the record on the stack. The return at 0x005602f0 follows that call.

0x0056cbc0 returns with ret 4 at 0x0056cc46. When the dword at the record plus 8 is 0, it skips both unlinks and calls the object's first vtable slot with the record. When that dword is nonzero, it unlinks the pair at plus 4 when the dword at plus 4 is nonzero, and the pair at plus 0xc when the dword at plus 0xc is nonzero, by the same neighbor repair, and then makes that vtable call.

A nonzero byte at plus 0x170 skips the second search and the walk. When the dword at the record plus 8 is nonzero, a nonzero dword at plus 4 calls 0x0055f050 with ecx equal to the record plus 4 and 0xffffffff on the stack, writes the old first dword through the returned pointer, writes the dword at plus 8 to that first dword plus 4, and stores 0 at plus 4 and plus 8. A nonzero dword at plus 0xc does the same for the pair at plus 0xc and plus 0x10. The path then calls the object's first vtable slot with the record and returns at 0x00560367. A zero dword at plus 8 skips the unlinks and still makes that call.

## Guild cache, opcode 0x0055

The object is 0x00c0e1ec. The caller 0x0062f260 fills the buffer and does not choose the store. A nonzero first byte of the cap-0x60 string calls 0x00561070. A zero byte calls 0x00561390.

0x00561070 returns with ret 8. ecx is the object. The nearest stack dword is the buffer. The next is the key. The key is compared with the record's first dword. The chain step is 0x00560a00. A miss calls 0x0056da90 with the key, 0, and 0, and stores the key at the record's first dword. It stores byte 1 at plus 0x325. It copies 0xbe dwords, 0x2f8 bytes, from the buffer to the record plus 0x18. That span is the buffer plus 0 through plus 0x2f4, including the five dwords the handler stored at plus 0x2e4 through plus 0x2f4. It stores byte 1 at plus 0x314 and the key at plus 0x310. The list head is the dword at plus 0x320.

The first walk passes the key in ecx and the address of the node plus 0x10 in edx. The nearest stack dword is the dword at the node plus 0x18. The next is 1. The successor is saved from the node plus 4. The free loop reloads the head at plus 0x320. A head of 0, or a head with the low bit set, stores byte 0 at plus 0x325 and returns. Otherwise it calls 0x00556690 once with ecx equal to the node. That call leaves 0 in the node's first dword, so the compare that follows is equal and 0x00556df0 does not run. 0x00646430 still runs with the callback bytes, 0xfffffffe, and 0. The loop then reloads the head.

0x00561390 returns with ret 4. ecx is the object. The stack dword is the key. The same key match is required. A miss stores nothing. A hit stores byte 1 at plus 0x325, walks the list at plus 0x320 with 0 in place of 1, and stores byte 0 at plus 0x325. When the dword at the record plus 8 is nonzero, it unlinks the pairs at plus 4 and plus 0xc by the same neighbor rule, and calls the object's first vtable slot with the record.

## Pet name, opcode 0x0053

The object is 0x00c0e138. A nonzero first byte of the cap-0x50 string calls 0x00566470 with the first dword and the string. A zero byte calls 0x00566750 with the first dword.

0x00566470 returns with ret 8. ecx is the object. The nearest stack dword is the string pointer. The next is the key. The key is compared with the record's first dword. The chain step is 0x00565e50. A miss calls 0x0056df10 with the key, 0, and 0, and stores the key at the record's first dword. It stores byte 1 at plus 0x85. The dword at the string pointer plus 0x50 is stored at the record plus 0x68. In the caller's frame that address is the first dword, the same value as the key. The cap-0x50 string is copied through 0x0064a5a0 to the record plus 0x18. The dword at the string pointer plus 0x54 is stored at the record plus 0x6c. In the caller's frame that address is the second dword, which the handler reads and does not pass as its own argument. It stores byte 1 at plus 0x74 and the key at plus 0x70. The list head is the dword at plus 0x80. The first walk passes 1. The free loop is the same two calls of 0x00556690 and the same 0x00646430 as the name store. It then stores byte 0 at plus 0x85.

0x00566750 returns with ret 4. ecx is the object. The stack dword is the key. A miss stores nothing. A hit stores byte 1 at plus 0x85, walks the list at plus 0x80 with 0, stores byte 0 at plus 0x85, unlinks the pairs at plus 4 and plus 0xc when the dword at the record plus 8 is nonzero, and calls the object's first vtable slot with the record.

## Four-byte reader

0x00418fb0 returns with ret 4. It reads four bytes. On success it stores that dword through the pointer it is given and adds 4 to the cursor at the packet plus 0x14. On a short buffer or a failed virtual read it sets the cursor to the end plus 1 and does not store.

## Account-data compare

The table base is 0x0085dcf0 and the stride is 0x2c. Record plus 0xc is the byte at 0x0085dcfc plus the index times 0x2c. Plus 0x10 and plus 0x14 are the dwords at 0x0085dd00 and 0x0085dd04 plus that stride. Plus 0x1c is the 16 bytes at 0x0085dd0c plus that stride.

0x005afbe0 takes the index in ecx. It writes dword 0x020a through 0x00418190, writes the index through 0x00418190, and sends through 0x005ab630. It then stores byte 1 at the record plus 0xc. That store runs on every path. A compare of a local with 0xffffffff skips a later callback and does not skip the store.

0x005afae0 takes the index in ecx. It loads the dword at the record plus 8 and the byte at the record plus 0. It pushes 0 and calls 0x005af6b0. A result of 0xffffffff skips the send. Otherwise 0x0042a670 returns a size. The buffer is grown to that size plus 3, masked with not 3, through 0x0040a280. 0x0042a520 reads the file. 0x005af830 follows. A second buffer of the same rounded size is allocated. 0x006605a0 is called with the two buffers, the size, 1, and a pointer to the size local. The send is dword 0x020b, the index, then 0x004182b0 of the original size, then 0x00418c10 of the second buffer and the size local after 0x006605a0. Those two counts are separate. [Saved account data](re7-saved.md) records which compress return replaces the size. 0x005afae0 does not store into the record. The filename characters are not loaded in this function.

0x005afa10 returns with ret 8. ecx is the index. edx is the current four-dword digest. The nearest stack dword is the near pointer, which is the copy destination. The next stack dword is the far pointer. It scans 16 bytes at the far pointer. It stores byte 0 at the record plus 0xc.

When those 16 bytes are all zero, or when they are not all zero and edx's four dwords differ from the near pointer's four, an edx that differs from the far pointer calls 0x005afae0 with ecx equal to the index. The four dwords copied to the near pointer come from the original edx.

When the 16 bytes are not all zero and edx's four dwords equal the near pointer's four, an edx that differs from the far pointer calls 0x005afbe0 with ecx equal to the index. The four dwords copied to the near pointer come from the far pointer. The copy reloads that pointer. It does not use the pointer the compare advanced.

After either copy, a record plus 0xc that is still 0 and a nonzero dword at plus 0x10 call 0x005afe50. ecx is the index. edx is the dword at plus 0x10. The stack dword is the dword at plus 0x14. 0x005afbe0 has already stored byte 1 at plus 0xc, so this call does not follow 0x005afbe0.

0x005afe50 multiplies the index by 0x2c. When the byte at the record plus 0xc is nonzero, it stores edx at plus 0x10 and the stack dword at plus 0x14, and returns with ret 4. When the byte is 0, the first call of 0x005af6b0 takes cl from the record plus 0, edx from the record plus 4, and a stack 0. The second takes cl from the record plus 0, edx from the record plus 8, and a stack 0. The call at 0x005afeae is the edx that entered 0x005afe50. ecx is the first handle. edx is the second handle. The stack dword is the stack dword that entered 0x005afe50. 0x005af830 then receives the first handle, and again the second. The return is ret 4 at 0x005afec2.

0x005af940 takes one stack pointer. It stores 0 at plus 0, plus 4, plus 8, and plus 0xc of its digest local. It calls 0x005af6b0 with 0. A result of 0xffffffff leaves those zeros. Any other result calls 0x00661da0, then repeats 0x0042a520 of 0x400 bytes and 0x00661dd0 of the count while the value left in that pointer is not 0. It then calls 0x005af830 and 0x00661e90. At 0x005af9ad, ecx is the stack pointer that entered 0x005af940 and edx is the address of ebp minus 0x58. Nothing is pushed. [Data replacement](re-data.md) identifies the 16 bytes as the file digest.

0x005af9c0 calls 0x005af6b0 with 1. A result of 0xffffffff skips the walk. Any other result walks a pointer that starts at 0x0085dd0c while the pointer is signed below 0x0085de6c, stepping 0x2c. Each step calls 0x0042a5d0. ecx is the handle from 0x005af6b0. edx is that walk pointer, the record plus 0x1c. The nearest stack dword is 0x10. The next is a local. That is eight records. This function does not store into the table. It then calls 0x005af830.

0x005af6b0 returns with ret 4. cl is a folder flag. edx is the filename pointer. The stack dword's low byte is 0 for a read and nonzero for a write. A zero result from 0x005abd80, or a zero edx, returns 0xffffffff. A nonzero flag formats the bytes at 0x008431d4, WTF\Account\%s, with the account string. A zero flag formats the bytes at 0x00838708, WTF\Account\%s\%s\%s, from the account string, the realmName value, and the string from 0x005abdc0. Both paths append the bytes at 0x00833184, a backslash, and the edx filename. The open is 0x0042a460. The call at 0x005af78b passes edx 0x40000000. The stack, nearest first, is 0, 2, 0x80, and 0x3f3f3f3f. The fourth dword is popped by the callee and is not read. eax is that handle. 0x0042a460 returns with ret 0x10 at 0x0042a4bd and at 0x0042a4c8. A null path, a null edx, or a disposition outside 1 through 5 returns eax 0xffffffff. Otherwise it calls the dword at 0x00882460. The image dword at that slot is 0x00748590, which pushes the bytes at 0x008166a8, CreateFileW, and the bytes at 0x00800c50, kernel32.dll. test bl, bl at 0x005af76e jumps to 0x005af799 when bl is 0. That call sets edx to 0x80000000 and pushes 0 and 3. The 0x80 and 0x3f3f3f3f pushed before the test stay the farther two stack dwords. ecx for both calls is the buffer at ebp minus 0x108.

0x0042a5d0 returns with ret 8 at 0x0042a5e1 and at 0x0042a608. ecx is the handle. edx is the buffer. The nearest stack dword is the count. The next is the bytes-written pointer. A zero edx, or a zero out pointer, calls 0x0064e850 with 0x57 and returns 0. Otherwise it pushes 0, the out pointer, the count, edx, and ecx, and calls the dword at 0x007ff2ec. That slot is WriteFile. eax is that result.

0x005af830 compares ecx with 0xffffffff. Equal returns and leaves eax. Any other ecx jumps to 0x0042a4d0, which pushes ecx and calls the dword at 0x007ff15c. That slot is CloseHandle.

## Friend list, opcodes 0x0067, 0x0068, and 0x006b

The object is the dword at 0x00c28168.

0x005ae350 returns with ret 4 at 0x005ae48c. ecx is that object. The stack argument is the packet. It walks 0x32 slots at the object plus 4, stride 0x20. A nonzero dword is passed to 0x00646430 with the bytes at 0x0085dbf0, 0x38c, and 0, and 0 is stored there. Those bytes are E:\build\buildWoW\WoW\Source\WowSvcs\WowSvcsClient\FriendList.cpp. A count byte of 0 ends the body. Otherwise the index runs while it is below the count and below 0x32. Each entry reads 8 bytes and one byte. The record is the object plus the index times 0x20. The low half is stored at plus 8 and the high half at plus 0xc. Plus 0 receives 0 or 1 from that byte, and plus 1 receives the byte. A zero byte stores 0 at plus 0x18, plus 0x10, and plus 0x14. A nonzero byte reads three dwords into those offsets, in that order. It calls 0x0055f080 with ecx 0x00c0e228. The stack, nearest first, is the low half, the high half, the address of the record plus 8, 0x005ace70, 0x1d1, and 0. A zero return increments the object plus 0x640. A nonzero return is passed to 0x0064a620 with that return, the FriendList.cpp bytes, and 0x3a8, and the result is stored at the record plus 4. After the loop, an object plus 0x640 of 0 calls 0x005ae850.

0x005acab0 returns with ret 0x10. ecx is the object. Incoming edx is not read. The stack, nearest first, is the switch byte, the low half, the high half, and the packet. Unsigned above 0x11 takes the default. The jump table is at 0x005ace1c. Cases 0 and 4 push 0x108 and call 0x00496720. Case 1 pushes 0x104. Case 9 pushes 0x10d. Case 10 pushes 0x109. Case 11 pushes 0x10e. Case 12 pushes 0x10f. Case 13 pushes 0x110. Case 17 pushes 0x114. The default pushes 0x10b. Each of those returns after that call.

Cases 2 and 6 read one byte and three dwords. A hit stores the byte at the record plus 1, the first dword at plus 0x18, the second at plus 0x10, and the third at plus 0x14. Case 2 walks 0x32 records from the object plus 8, stride 0x20, and compares plus 0 with the low half and plus 4 with the high half. Case 6 calls 0x005aea60 with the low half and the high half. A negative return stores nothing. Cases 2, 3, 6, and 7 call 0x005aeb30. That function returns with ret 0xc and walks the same 0x32 records. A match stores the low byte of its third stack argument at the object plus the index times 0x20. Case 3 and case 7 pass 0. Cases 2 and 6 pass 1. Case 5 calls 0x005aea00. Case 8 calls 0x005aea60 and does not call 0x005aeb30. Case 14 makes no earlier call. Case 15 calls 0x005af5d0 with 1. Case 16 calls 0x005af650.

Cases 2, 3, 5, 6, 7, and 8 use the code pointer 0x005ace70 and the immediates 0x106, 0x107, 0x10a, 0x105, 0x105, and 0x10c. Cases 14, 15, and 16 use 0x005acf40 and the immediates 0x111, 0x112, and 0x113. The shared tail calls 0x0055f080 with ecx 0x00c0e228. The stack, nearest first, is the low half, the high half, the address of the low half, the code pointer, the immediate, and 0. A zero return increments the object plus 0x640 for the first group and the object plus 0x718 for the second group. A nonzero return, when the immediate is 0x105, calls 0x005aeac0 with the two halves and that return. The first group then calls 0x005ae850. The second group calls 0x005ae910. Both call 0x00496720 with the immediate and that return twice. 0x005ae850 pushes 0x005ae870, 0x20, 0x32, and the object, calls 0x0073f727, and jumps to 0x00703e50 with ecx 0x15f. 0x005ae910 adds 0x650 to the object, pushes 0x005ae940, 8, 0x19, and that pointer, calls 0x0073f727, and jumps to 0x00703e50 with ecx 0x160.

0x005af530 returns with ret 4 at 0x005af5c9. ecx is the object. The stack argument is the packet. It stores 0 in 0x32 dwords at the object plus 0x650. A count byte of 0 skips the loop. The index runs while it is signed below that zero-extended count. This loop does not compare the index with 0x32. Each entry reads 8 bytes, calls 0x005af5d0 with the low half, the high half, and 0, and calls 0x0055f080 with ecx 0x00c0e228. The stack, nearest first, is the low half, the high half, the address of those 8 bytes, 0x005acf40, 0x1d1, and 0. A zero return increments the object plus 0x718. After the loop, an object plus 0x718 of 0 calls 0x005ae910.

0x005af5d0 returns with ret 0xc at 0x005af5f2 and at 0x005af649. ecx is the object. The stack, nearest first, is the low half, the high half, and a flag. It scans qwords at the object plus 0x650, stride 8, while the index is below 0x19. The first qword that is zero receives the low half at plus 0x650 plus the index times 8 and the high half at plus 0x654. A full list returns with no store. A zero flag returns after that store. A nonzero flag calls 0x0055f080 with the same stack shape as 0x005af530, and an object plus 0x718 of 0 then calls 0x005ae910. The opcode 0x006b path passes 0, so only the store runs there.
