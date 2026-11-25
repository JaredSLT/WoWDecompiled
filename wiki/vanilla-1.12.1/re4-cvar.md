# AddOn index and alpha ref

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The two strings left unread by the previous pass are AddOn index must be in the range of 1 to %d, at 0x00837d70, and Alpha ref range 0 - 255. at 0x00867f6c, including that sentence's final period. The %d is a count. The 255 is the immediate 0xff.

## AddOn index

The string address has fourteen references. 0x0046d460 pushes Usage: GetAddOnInfo(index) when 0x006f34d0, called with edx set to 1, returns 0. That path returns 0 and does not reach the range compare.

When that call returns non-zero, 0x0046d460 sets edx to 1 again and calls 0x006f3620. A value whose first dword is 3 contributes the qword at the value plus 8. Otherwise 0x006f7c20 is called, and a non-zero return contributes the qword at that pointer plus 8. A zero return uses the qword at 0x00802970, whose eight bytes are 0. 0x0040a2b0 then stores that double toward zero: it sets the x87 rounding field with or ah, 0xc and returns the low dword in eax. The next instruction decrements eax.

The decremented integer is passed in ecx to 0x0051df00. That function compares ecx, unsigned, with the dword at 0x00be1b90. Below that dword, it loads the table pointer at 0x00be1b94 and returns the dword at the table plus ecx times 4. Otherwise it returns 0. 0x0046d460 takes the failure path when that return is 0. The failure path calls 0x0051def0, which returns the same dword at 0x00be1b90, pushes that return as the %d, pushes the range string, and returns 0.

A truncated integer n meets the unsigned compare when n minus 1 is below the dword. For a count C greater than 0, the integers 1 through C meet it. The integer 0 becomes all-bits-one after the decrement and fails. An integer greater than C fails. A negative integer fails. The text's 1 and its %d are that closed range. The zero test is separate: an index inside 1 through C still takes the failure text when the indexed table dword is 0.

The %d is not an immediate. The file image of 0x00be1b90 is 0. At 0x0051dc97 the dword is loaded. 0x0051dca5 increments it and 0x0051dca6 stores that sum. 0x0051dcac stores edi into the slot at the table plus the old count times 4. 0x0051c5b0 stores 0 at 0x00be1b8c, at 0x00be1b90, at 0x00be1b94, and at 0x00be1b98, and returns. 0x0051dc32 stores 0 at 0x00be1b90. 0x0051fa46 clears ebx, and 0x0051fad1 stores that 0 at 0x00be1b90. None of those instructions compares a constant cap. This pass does not give a fixed upper integer.

0x0046d5e0 pushes Usage: LaunchAddOnURL(index) and uses the same truncate, decrement, 0x0051df00, and 0x0051def0 sequence, with edx set to 1. 0x0048e390 uses that sequence with edx set to 1. The instructions read there do not name a Lua function. At 0x0046d748 the same sequence uses edx set to 2. The other references were not opened. No addon CRC step was read.

## Alpha ref

Alpha ref range 0 - 255. has one reference, at 0x006739c2, inside 0x006739a0. The handler passes the text in edx and the format %d at 0x00835154 to 0x0073fb5d. The output pointer is the local created by push ecx. The handler does not test the parser's return. It compares that local dword with the immediate 0xff and branches with jbe.

The integers 0 through 255 take the store path, and the dword is written to 0x00c7b2fc. An integer greater than 255 does not. A negative integer does not, because the compare is unsigned. There is no compare with 0. The 255 in the string is that immediate, not a count and not a loaded dword.

The other path sets edx to 0, sets ecx to the alpha-ref string, calls 0x0063cb50, and returns 1. It does not write 0x00c7b2fc. The store path also returns 1.

0x006739a0 does not load a name. The call at 0x0066faf5 goes to 0x0063f9e0, not to the cvar registrar 0x0063db90. That call sets edx to 0x006739a0 and ecx to 0x00867970. The bytes at 0x00867970 are detailDoodadAlpha. The byte at 0x0086796f is C and is not included in the immediate. The two values pushed before the call are ebx and the immediate 1. ebx is 0. [Cvar tables](re7-cvar.md) records the three dwords stored on the new command record.

## Gap results

- The AddOn %d is the dword at 0x00be1b90. 0x0051df00 uses it as the table length, and the sequence at 0x0051dc97 adds 1 to it. The file image is 0. The compare has no constant maximum.
- An index from 1 through that count still fails when the dword in the table at 0x00be1b94 is 0. [Cvar tables](re7-cvar.md) names the functions that clear the table and the function that writes a slot.
- Fourteen references use the range string. The check is the same in each, and the function names are in [Cvar tables](re7-cvar.md).
- detailDoodadAlpha stores an integer from 0 through 255. The compare is unsigned against the immediate 0xff. The handler ignores the parser return. A failed parse compares 0x00c4ee08 and does not store.
- The message path returns 1 and leaves 0x00c7b2fc unchanged. The registration's ebx is 0, stored as a whole dword.
