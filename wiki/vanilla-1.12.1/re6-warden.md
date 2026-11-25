# Warden world traffic

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The cache-versus-handler remark was checked against the CC BY 4.0 notes WoW 1.12.1 Client Internals, https://github.com/samwhosung/wow-1121-client-internals. Those notes place WardenCachedModule at 0x006CA5C0 and say it is not a query-response handler. In this exe the function at 0x006CA5C0 is the world handler. The cache object is elsewhere and its query-opcode dword is 0. The stores below were read from this exe.

## World opcodes

This is the world connection, not a second socket. The connection constructor 0x005AA370 stores the vtable 0x0080A398. The method at 0x005AAA90 is that table plus 0x34. It calls 0x005AA920 with stack dwords 1 and 5, nearest first, stores 1 at connection +0x1B00, calls 0x006CA2F0, and jumps to 0x00537CE0. 0x005AA920 returns with ret 8. It calls 0x005AAA70, stores the 1 at connection +0x1B0C, stores the 5 at connection +0x1B14, stores 1 at connection +0x1B08, and calls 0x005AA440 with ecx 0 and edx equal to the dword at connection +0x1B10. 0x005AAA70 calls the dword at connection +0x1B20 when that dword is nonzero, then stores 0 there. That call target was not entered. 0x00537CE0 takes no stack argument. It calls 0x00538020, stores 6 at the connection plus 0x70, calls 0x00538030, and returns 1. 0x00538020 loads the dword at the connection plus 0x1ad8 and jumps to 0x00464fb0 when that pointer is nonzero. 0x00464fb0 returns when the dword at 0x00b41418 is nonzero. When that dword is 0 and ecx equals the dword at 0x00b41414, it returns. Otherwise it stores the dword at 0x00b41414 into 0x00b41418 and jumps to 0x00464fa0, which stores ecx at 0x00b41414 and returns. 0x00538030 jumps to 0x00464fd0. A nonzero dword at 0x00b41418 makes 0x00464fd0 call 0x00464fa0 and then store 0 there. A zero dword returns without that store.

0x006CA2F0 registers the handler. ecx is 0x02E6, edx is 0x006CA5C0, the stack dword is 0, and the registrar is 0x005AB650. The same init loads one fixed image and only then registers the opcode. Teardown is 0x006CA640, reached from 0x005AAAC0 and 0x005AB1A0. It drops opcode 0x02E6 through 0x005AB670 and clears the scratch buffer at 0x00CE8980.

The client reply opcode is 0x02E7. It is written by 0x006CA6A0, not by the server handler.

## What 0x006CA5C0 reads

edx must be 0x02E6. Any other value returns 0. The stack argument at +0xC is the data store. The body length is the dword at store +0x10 minus the dword at store +0x14. 0x00419AC0, with that length, returns a pointer to those bytes inside the store and adds the length to the cursor. The handler reads no earlier field and no later field. The body is one span.

If the dword at 0x00CE8978 is 0, the function returns 1 and sends nothing. If it is nonzero, the object at 0x00CE897C is called through virtual +8. The arguments are the body pointer, the length, and the address of a local dword that was set to 0. The handler does not read that dword afterward. It then calls 0x006CA1E0 and returns 1.

The virtual at +8 was not read. It is the unread packet entry. 0x006CA1E0 obtains it by calling 0x007A7DE0 with the immediate 1 and calling the pointer that returns. That call was not read either. Its return value is what 0x006CA1E0 stores at 0x00CE897C. 0x007A7DE0 indexes an export table in the loaded image. Argument 1 selects the slot. The image bytes were not opened.

## What 0x006CA6A0 writes

The caller passes a byte pointer and a count. The function builds a store whose vtable is 0x00803610. The first write is 0x00418190 of the dword 0x02E7, four bytes. Each caller byte is then written with 0x00418070. 0x005AB630 hands the store to 0x005379A0. This function does not write a length before the bytes, and it does not append a hash. Whatever structure the body has was put in the buffer by the caller. That caller is the unread module entry above.

## Host services the module is given

0x006CA180 stores 0x00811434 at 0x00CE8954. 0x006CA1E0 passes the address of that global into the unread export. The seven pointers at 0x00811434 are client routines, not the server parser.

0x006CA6A0 is the reply writer above.

0x006CA770 reads a 16-byte key as four dwords and looks it up in the cache at 0x00C0E084 through 0x0056B430. A miss returns 0. A hit uses the record dword at +0 as a length and the pointer at +4 as bytes, and passes those with the caller's second pointer into 0x006CA360. A nonzero result is stored at 0x00CE8974. The packet handler's later call to 0x006CA1E0 is what activates an object left there.

0x006CA840 reads the same 16-byte key, a byte pointer, and a length. It builds the record with 0x006C9F60 and inserts it through 0x0056B6F0 on that same cache.

0x006CA8C0 allocates the caller's size with 0x006462E0 and returns the pointer. 0x006CA8E0 frees the caller's pointer with 0x00646430.

0x006CA900 copies a caller buffer into a new block, saves the pointer at 0x00CE8980, and saves the length at 0x00CE8984. It does not send. 0x006CA960 copies that block out, clamps the caller's size dword down to the saved length when the caller asked for more, frees the block, and clears both globals. An empty scratch buffer returns 0.

## Maiev.mod

0x006CA360 is the loader. A length below 0x108 returns 0. The init at 0x006CA2F0 calls it with a fixed image whose length is 0x12B3 and with a 16-byte key. The cipher setup writes the bytes 0 through 255 and clears two index bytes, which is RC4, and the image is transformed with that key before the check. The loader then builds the name Maiev.mod.

The digest state is initialized by 0x0066E9B0 with the five SHA-1 words, including 0xC3D2E1F0, so the primitive is SHA-1 and not MD5. The update and the check live in SSignature.cpp. 0x0066CF10 accepts the object only when the hashed length matches the length it expected and the signature buffer begins with the tag SIGN. A failed check frees the image and returns 0. This page does not give the byte ranges or the key.

On success the first dword of the transformed image is an allocation size. 0x00734810 inflates the following bytes as zlib 1.2.2 with a zlib wrapper, window bits 15, flush finish. The loader accepts only inflate's stream-end followed by a clean end. 0x007A79D0 then maps the inflated image. It allocates the virtual size in the first dword, copies a 0x28-byte header, alternates copy and skip spans from a ushort-length stream, applies the relocation stream, LoadLibraryA/GetProcAddress for the import table, and VirtualProtect's each section. The inflated length argument is not read. The module image was not opened, so the export selected by ordinal 1 stays inside that image.

0x007A7DE0 selects an export by ordinal. Argument 1 is ordinal 1, indexed from the ordinal base at header +0x18. The base is inside the image. 0x006CA1E0 calls that export with the address of the host-service pointer at 0x00CE8954, then calls virtual +0 with the net-client field at +0x48 and the immediate 0x28. That field is the session-key storage. This function does not read those bytes. Virtual +8 of the returned object receives the inbound span. The client ignores the virtual's return. The module sends a reply by calling the host pointer 0x006CA6A0, which writes opcode 0x02E7 and the module's bytes. The send is dropped unless connection +0x70 is 6. 0x00537CE0 stores 6 there on the world-entry path. The executable does not name state 6.

0x005AA920 is a connection completion method, not a module call. On the world-entry path it records result 5 and the boolean 1. 0x006CA2F0 loads the embedded image, length 0x12B3, under the 16-byte key, checks it, inflates it, maps it, and registers opcode 0x02E6. The key bytes are not printed.

## What WardenCachedModule stores

The cache is not 0x006CA5C0. 0x00554F00 constructs the DBCache singleton at 0x00C0E084. It stores the dword 0x5752444E at +0x28, the name wowcache.wdb at +0x2C, and 0 at the query-opcode dword +0x30. The next dword, +0x34, is 0. The bytes at +0x38 and +0x39 are both 1. RTTI at 0x00856398 names DBCache of WardenCachedModule with key type CWardenKey. Because the opcode slot is 0, this object does not register a query response. That is the part of the note that matches this exe.

The record built by 0x006CA010 is eight bytes of header plus a heap copy. +0 is the byte count. +4 is the copy, allocated with that count. A null source stores 0 and 0. 0x006CA070, called from the cache, writes that count with 0x004181F0 and then writes each byte with 0x00418070. The key the host passes in is 16 bytes. The lookup and the insert are the two host routines above. The file bytes of the FourCC dword, in the same little-endian order this wiki uses for XTIW, are NDRW.

## Gap results

- Inbound world opcode 0x02E6 is handled at 0x006CA5C0. The client consumes the remainder as one span and passes it to virtual +8. The client does not split the span and does not read the virtual's return.
- The reply function 0x006CA6A0 writes opcode 0x02E7 as four bytes and then the caller's bytes. It appends no size and no hash. Those bytes come from the module. The module image was not opened, so the scan body is not specified.
- The host loader, the zlib inflate, the mapper, and ordinal 1 are now read. The function behind ordinal 1, and virtual +0, +4, +8, and +0xC, are inside the image and were not opened. The 16-byte key is not printed.
- WardenCachedModule is the cache at 0x00C0E084, file wowcache.wdb, query opcode 0. Each record stores a length and a copy of that many bytes, under a 16-byte key. The function at 0x006CA5C0 is the world handler, not that cache.
