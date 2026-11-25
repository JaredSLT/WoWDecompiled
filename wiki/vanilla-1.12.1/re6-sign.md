# Signature checks

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. This page records the checks the client runs. It does not give a way to produce a signature the check would accept. The signature bytes at 0x008119ec are not printed.

## GlueXML and FrameXML

0x006f10f0 builds the path of its ecx argument plus .sig and opens that file. The glue caller at 0x0046a90b passes Interface\GlueXML\GlueXML.toc and a zero edx. The frame caller at 0x0048ff4d passes Interface\FrameXML\FrameXML.toc and Interface\FrameXML\Bindings.xml. An addon caller at 0x0051dbeb was not opened. Both of the callers that were opened switch on the returned eax when it is 0, 1, 2, or 3.

A failed open returns 0. The glue slot pushes GlueXML missing signature. The frame slot pushes FrameXML missing signature.

A file whose size is not 0x114 returns 1. The glue slot pushes GlueXML has corrupt signature. The frame slot pushes FrameXML has corrupt signature.

When the size is 0x114, the last 0x5c in the .sig path selects the name that follows it. 0x006f16f0 passes three spans to 0x0066ce40 on the object from 0x0066cdd0, then calls 0x0066cf10 with the pointer 0x008119ec. The spans are the first 16 bytes of the file, the name up to its first 0, and the 0x104 bytes that begin at file plus 0x10. 0x0066ce30 returns 0x104 for the object this caller builds, and 0x114 minus that length is 16, which is why the head and the tail meet. A zero return from that check takes the same result 1 as the bad size.

Both callers also push 0x007ffbb0 and the address of a local 16-byte slot. The bytes at 0x007ffbb0 are not printed. A nonzero return from the check copies the first 16 bytes of the file, calls 0x006f1200, and compares four dwords of that copy with edi. 0x006f1200 calls 0x00661da0, calls 0x00661dd0 with the length at ebp minus 8 and the buffer at ebp minus 4, and calls 0x00661e90 with ecx equal to the pointer at ebp plus 8. An equal compare returns 3 and the caller leaves the failure strings. An unequal compare returns 2. The glue slot pushes GlueXML is modified or corrupt. The frame slot pushes FrameXML is modified or corrupt, the string at 0x00842f20.

0x0066cf10 is the check in SSignature.cpp. The Warden page already records that it accepts a buffer only when the hashed length matches and the buffer begins with SIGN, and that its digest init is SHA-1. 0x0066ce40 returns with ret 4 at 0x0066cea3 and stores edx at ebp minus 4. This page does not restate that update. The key bytes are not printed.

## MPQ

SFile.cpp resolves CryptAcquireContextA, CryptCreateHash, CryptHashData, CryptImportKey, CryptVerifySignatureA, and the matching destroy calls by name from advapi32.dll. The provider string is Microsoft Base Cryptographic Provider v1.0. The container string is Blizzard_Storm. A failed resolve jumps to 0x00653027.

The archive check calls the same 0x0066cf10 at 0x006532e7, inside 0x00653160. A nonzero return is stored as status 5 and the function returns true. A zero return is stored as status 1 and the function returns false. The neg and sbb only turn nonzero into all-ones before that status step.

## What 0x006f1200 writes

0x006f1200 does not return the digest in eax. It writes 16 bytes of MD5 into the caller's slot. In 0x006f10f0, edi is that slot, and it is callee-saved, so the four-dword compare after the call is the first 16 bytes of the sibling .sig against that MD5. Equal returns 3. Unequal returns 2. A missing .sig returns 0. A size other than 0x114, or a failed check, returns 1.

The MD5 updates are the whole loaded TOC, then, when the path ends in .toc, each CR/LF line that is not empty and does not start with #. The line is joined to the TOC directory and that file is loaded whole. A nested .toc is walked the same way. A nested .xml is hashed whole, and each Script or Include tag also hashes the file named by its file attribute. When the second path argument is not zero, that file is hashed whole, with no line walk. Glue passes zero. Frame and the addon caller pass Bindings.xml.

The bytes at 0x007ffbb0 are not an MD5 input. Glue and the frame caller pass that address as the 0x100-byte value the signature check imports. The addon caller does not pass it. The addon caller passes the 256-byte body of the .pub file when that body is present, and a null key fails the check before the MD5 runs. The bytes at 0x007ffbb0 are not printed.

## What is hashed

0x0066ce40 appends a span and keeps the last 0x104 bytes out of the SHA-1. Those withheld bytes are the signature block. For a .sig of 0x114 bytes, the hash input is the first 0x10 bytes and then the file name after the last backslash. The 0x104 bytes at file +0x10 are withheld, not hashed. The key bytes are not printed. 0x0066cf10 returns 0 without comparing when the dword at object plus 8 does not equal the dword at object plus 0xc, or when the dword at the pointer at object plus 0x10 is not SIGN. Otherwise it calls 0x0066eaa0, copies from 4 bytes after that SIGN dword, and calls 0x0066eb40. The four stack dwords, nearest first, are the incoming 0x100-byte pointer, the length at object plus 0, the 4-byte pointer, and the length at object plus 4. It then calls 0x0066eb70 and compares the two buffers with repe cmpsb for the length at object plus 0. Equal returns 1. Unequal returns 0. This page does not give a way to produce a signature the check would accept.

On a full archive read, the SHA-1 input is the file bytes from offset 0 through archive size, which is the header field at +0x08, followed by the seven bytes ARCHIVE. The signature block is the next 0x104 file bytes, and it is withheld. A short read of an earlier chunk reaches the same check without ARCHIVE and without that trailing block. The #256 string is not in 0x00653160. It is in 0x00652930. After 0x00653160 returns false, a first dword of 0 in the mapped file selects the resource named BLIZZARDKEY with type #256. A first dword of 1 or more stores status 3 and does not load that resource. The resource bytes are not printed. After the import, the hash is created with algorithm 0x8003 and updated three times, each with flags 0. The first span starts at the mapped view plus the dword at archive plus 0x280. Its length is the file record's dword plus 0 minus that archive dword. The second span is the buffer from 0x006462e0. The nearest stack dword of that call is the file record's dword plus 8, and the fourth stack dword is 8, so that allocator writes 0 bytes through the buffer. The update length is that same dword plus 8. The third update runs only when the file record's dword plus 0 plus dword plus 8 is unsigned-below the sum of archive plus 0x154 and archive plus 0x280. Its start is the view plus those two file dwords. Its length is that archive sum minus that file sum. The following call is CryptVerifySignatureA through vtable plus 0x20. The signature starts at the view plus the file dword plus 0 plus 8. Its length is the file dword plus 8 minus 8. The key handle is the imported resource. The description and the flags are both 0. The result slot is stored as 0 before this call. A nonzero return stores 1 there and, when the out pointer is not zero, stores the dword at 0x0080e750 plus the file's first dword times 8. On this path that first dword is 0, and the dword at 0x0080e750 is 5. A zero return stores status 2 and leaves the result slot 0. The 0x100-byte pointer and the 4-byte pointer are not arguments of that call.

## Gap results

- GlueXML.toc and FrameXML.toc each require a sibling .sig of 0x114 bytes. Result 0 is a missing file, 1 is a bad size or a failed check, 2 is a 16-byte MD5 mismatch, and 3 is a match. 0x006f1200 writes that MD5 from the TOC walk above. The bytes at 0x007ffbb0 are the 0x100-byte check input, and they are not printed.
- The .sig hash input is the first 16 bytes and the file name. The 0x104-byte tail is the withheld signature. 0x0066cf10 compares the two buffers after passing the 0x100-byte pointer and the 4-byte pointer to 0x0066eb40. Equal returns 1. The key bytes are not printed, and this page does not give a way to produce a signature the check would accept.
- The MPQ hash input on a full read is file bytes [0, archive size) and then ARCHIVE. The next 0x104 bytes are withheld. After the #256 BLIZZARDKEY import, the three hash spans are the view prefix, the zero-filled file dword plus 8, and the unsigned tail below archive plus 0x154 plus archive plus 0x280. A passing CryptVerifySignatureA stores status 5. A failing one stores status 2.
