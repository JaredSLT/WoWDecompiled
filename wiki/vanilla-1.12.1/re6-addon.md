# Addon CRC

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The auth-session blob is built by 0x0051d910, which is called from 0x005b4146. The CRC primitive is 0x00662860, reached through 0x006628d0. The table at 0x00866bd8 begins with the dwords 0 and 0x77073096.

## The CRC step

0x00662860 takes the bytes in ecx and the length in edx. A pointer argument supplies the starting dword, or zero when the pointer is null. Flag bit 0 replaces that start with all ones. Flag bit 1 walks the bytes: the low 8 bits of the running dword are XORed with the byte, the table supplies the next dword, and that dword is XORed with the running value shifted right 8. Flag bit 2 applies a bitwise not. The addon writer passes flags 7 and a null start pointer, so each CRC starts at all ones, updates every byte, and finishes with the not.

## What is hashed

The walk starts at the dword 0x00be1b6c. Bit 0 of a pointer ends the walk. The next pointer is the dword at 0x00be1b64 plus the current pointer plus 4. A record is emitted only when the byte at the node plus 0x28 is nonzero. 0x00520550 clears that byte when the record is constructed. 0x0051c9b0 sets it to 1 only for a toc line whose prefix compares equal to Secure:. The text after the colon, with further colons and spaces skipped, is passed to 0x006f1b30. The byte stays 0 when that call returns zero. A toc with no Secure: line leaves the byte 0, and the walk does not emit the record. DefaultState and LoadOnDemand write plus 0x2b and plus 0x2c, not plus 0x28.

The record writes the string at plus 0x14, then the byte at plus 0xc1, then two dwords.

The first dword is the CRC of the 256 bytes at plus 0xc2 when the byte at plus 0xc1 is nonzero. When that byte is zero the dword written is 0, and those 256 bytes are not hashed.

0x0051d410 builds Interface\AddOns\%s\%s.pub with the string at plus 0x14 in both conversions. 0x0051d460 clears the byte and the 256 bytes, then reads that path. Only a file whose size is 0x101 is kept. The first file byte is stored at plus 0xc1. The next 256 bytes are copied to plus 0xc2. Any other size, or a failed open, leaves the byte at 0 and the 256 bytes cleared. A first byte of 0 therefore still writes a CRC dword of 0.

The second dword is the CRC of the string at plus 0x30 when that pointer is nonzero and its first byte is nonzero. The length is the count 0x0064a6f0 returns, the bytes before the first 0. Otherwise the dword written is 0.

0x0051d4c0 builds Interface\AddOns\%s\%s.url with the same name twice and calls 0x0051d500. That reader stores a new string at plus 0x30 only when the file opens and contains a byte 0x3d. The stored bytes are the file bytes after that 0x3d, with a trailing 0x0d, 0x0a, or 0x20 removed. A missing file does not clear the slot. The image also contains the text of an Internet shortcut whose URL line uses that same 0x3d. This reader does not compare that prefix. It keeps whatever follows the first 0x3d.

## The blob around the records

After the walk, 0x0051d910 writes the byte length of the record stream, then passes the stream to 0x006605a0 and appends the returned bytes. 0x006605a0 is the zlib compress used here. The records themselves are not compressed field by field. The whole stream is.

## Gap results

- The addon CRC is the CRC-32 step above, flags 7, over the 256 bytes copied from a 257-byte .pub file. It is written only when the first byte of that file is nonzero. Otherwise the field is 0.
- The extra CRC is the same step over the bytes after the first 0x3d in the .url file, trailing CR, LF, and space removed. A missing equals sign, or a null or empty pointer, writes 0.
- The name in the record is the string at plus 0x14, and that same string selects both files. The byte at plus 0x28 is set from a Secure: toc line. 0x006f1b30 returns 1 for a first byte 0x31 through 0x39, or T, t, Y, or y. It returns 0 for 0x30, F, f, N, n, or a null pointer. Any other first byte returns 1 only when the text is on or enabled, and returns 0 for off, disabled, or anything else.
