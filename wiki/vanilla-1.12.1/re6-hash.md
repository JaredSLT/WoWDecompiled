# Logon file hash and reconnect checksum

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The file-HMAC address and the checksum-proof address are the ones named in the net note of WoW 1.12.1 Client Internals, https://github.com/samwhosung/wow-1121-client-internals, CC BY 4.0. The instructions below were read from this tree's WoW.exe. The note's concatenation for 0x005bba80 does not match the updates in that function, and 0x005b31e0 is the PIN hash on [PIN](re6-pin.md), not this checksum.

## Five files

The pointer table at 0x0085def0 holds five names. WoW.exe, fmod.dll, ijl15.dll, dbghelp.dll, unicows.dll. 0x005b1170 is the HMAC. Its only direct caller is 0x0046bb43, on the glue arm that runs while the login state is the checksum state. The key pointer is the login object plus 0x19c and the length is 16. The pads are 64 bytes of 0x36 and 64 bytes of 0x5c, and the key is not hashed before it is XORed into those pads. Each name is opened from that table. A file is an update only when it opens, its size is not zero, the read buffer is allocated, and the read length equals that size. The update is the whole buffer. A miss adds nothing. The outer digest is 20 bytes. The glue arm stores them in its stack buffer and passes that address to 0x005b1f40.

0x005b1f40 runs only when the byte at the login object plus 5 is set. It calls 0x005bbad0 on the object at login plus 0x1ec and passes the HMAC buffer through.

## Which packet

0x005bb430 stores its argument at the object plus 0x80. 0x005babd9 passes the object plus 0x84 to 0x005d3650. When that call returns 0, the next instruction pushes 4 into 0x005bb430. 0x005bb540 and 0x005bb6d0 each push 3 into the same store at entry. The proof builder treats 4 as one packet and every other value as the other.

## Mode 4

0x005bbad0 writes the byte 1, then 32 bytes at the object plus 0x84, then 20 bytes at the object plus 0xcc. 0x005d3ba0 copies those 32 bytes from an unnamed temporary onto the address passed to 0x005d3650. 0x005d32b0, the SHA-1 final, writes the 20 bytes at that address plus 0x48. The instructions do not name either block.

The next 20 bytes are a SHA-1. 0x005d1db0 writes 0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, and 0xc3d2e1f0. The updates are the 32 bytes at plus 0x84, then 20 bytes at the pointer argument. From the glue checksum arm that pointer is the 20-byte file HMAC. The digest is written into the packet.

A second caller passes a different argument. 0x005b1c70, when the byte at the login object plus 0xc is set, calls 0x005bbad0 with a pointer to 20 zero bytes. The same SHA-1 then reads those zeros instead of the file HMAC. When that byte is clear, 0x005b1c70 does not build a proof. It copies 16 bytes from its pointer argument to the login object plus 0x19c, which is the HMAC key above.

## Mode other than 4

The bytes at the proof object plus 0x19c are measured by 0x0064a6f0, which returns the count before the first 0 and returns 0 for a null pointer. 0x00661da0 clears two count words and writes 0x67452301, 0xefcdab89, 0x98badcfe, and 0x10325476. It does not write 0xc3d2e1f0, so this init is MD5. The updates are those bytes, then a dword from 0x004294c0. The 16-byte digest is written after the opcode byte 3.

0x004294c0 returns the eax of 0x0073f049. That helper reads the local time and the system time. When the system year, month, day, hour, and minute still match the words saved at 0x00cf07a0, it reuses the dword at 0x00cf0798. Otherwise it calls GetTimeZoneInformation, keeps 0, 1, or -1, and saves the system words. 0x007426e9 then takes the local year, month, day, hour, minute, and second, plus that timezone result. It subtracts 1900 from the year and rejects a year outside 1970 through 2038. It multiplies by 365 and by 60 twice, so the dword is a second count. This function does not name the count.

The proof digest is a SHA-1, same 0x005d1db0. The updates are the bytes at plus 0x19c, the 16-byte MD5, 16 bytes at plus 0x1dc, and 0x28 bytes at plus 0x1fc. Those 20 bytes are written next.

The checksum digest is a second SHA-1. Its updates are the same 16-byte MD5, then 20 bytes at the pointer argument. From the glue checksum arm those 20 bytes are the file HMAC. From 0x005b1c70 they are the 20 zeros. The 20-byte result is written after the proof.

## Key records

Both packets then write one byte, the count returned by virtual plus 0x20 of the object at proof plus 0x198. Each record is 0x20 bytes. The builder writes the word at the record, the dword at record plus 4, and the 4 bytes at record plus 8. It then calls 0x005bba80 and writes the 20-byte result. The free of the array names the RTTI Info of CdKey of Grunt, so these records are the CD-key list.

0x005bba80 is SHA-1, same init. On the mode-4 path the updates are 32 bytes at the proof object plus 0x84, 32 bytes at plus 0x1dc, and 20 bytes at the record plus 0xc. On the other path the updates are the 16-byte MD5, 16 bytes at plus 0x1dc, and 20 bytes at the record plus 0xc. The note's order, chunk then key then the record tail, is not either of these.

After the records, and only on the mode-4 arm, virtual plus 0x1c of the object at proof plus 0x198 fills a byte and two pointers. The other mode does not call that slot. The byte is the one at login plus 0x1ac. The pointers are the addresses of login plus 0x1c8 and plus 0x1d8. The builder does not name them. The byte is written. When it is nonzero, 16 bytes from the first address and 20 bytes from the second are written. 0x005ba880 then sends the buffer through 0x005b5dd0 when the pointer at the proof object plus 0x194 is nonzero. The send runs when the connection state is 5. No packet name is pushed. The first byte of the buffer is the constant 1.

## Gap results

- The file mix is the HMAC at 0x005b1170. The files are WoW.exe, fmod.dll, ijl15.dll, dbghelp.dll, and unicows.dll, each as its whole bytes when the read succeeds. The key is the 16 bytes at the login object plus 0x19c. A missing file adds nothing.
- On the mode-4 packet the following 20-byte field is SHA-1 of the 32 bytes at the proof object plus 0x84, then those 20 HMAC bytes. The glue checksum arm is what passes the HMAC. The arm in 0x005b1c70 passes 20 zero bytes instead.
- On the other packet the proof is SHA-1 of the bytes at plus 0x19c, the 16-byte MD5 of those bytes plus the second-count dword, 16 bytes at plus 0x1dc, and 0x28 bytes at plus 0x1fc. The checksum after it is SHA-1 of that MD5 and then the same 20-byte argument.
- The CD-key tail and the final security byte are written by this function. The 32-byte block and the 20 bytes at plus 0xcc stay unnamed. They are the copy and the SHA-1 final from 0x005d3650. The two security pointers stay unnamed. They are the addresses of login plus 0x1c8 and plus 0x1d8, and they are written only on the mode-4 arm.
