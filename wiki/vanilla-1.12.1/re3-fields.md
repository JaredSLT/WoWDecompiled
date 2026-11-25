# Realm name, SkyCloudLOD, and bytes one consumer does not interpret

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. Rewritten from the CC BY 4.0 notes WoW 1.12.1 Client Internals at https://github.com/samwhosung/wow-1121-client-internals. object-model.md supplied the facial-hair address. The cvar record slots and the list-walker address are the ones already on the data page. The strings and the stores below were read from this exe.

## The dword at 0x00c28130

0x005ab7d0 is 44 bytes. It loads the dword at 0x00c28130 into eax and tests it.

When that dword is zero, the function pushes 0, 0, 6, 0, the address 0x00882748, and 0. The last push is 0. ecx is the string realmName. edx is the string Last realm connected to. It calls 0x0063db90 and stores the returned eax at 0x00c28130.

When that dword is nonzero, the call is skipped and the dword is not stored. eax already holds the pointer.

Both arms then load the dword at eax+0x20 and return that pointer. The instructions do not name the dword.

The address bytes of 0x00c28130 occur at three sites. The only store is 0x005ab7f3. The value stored is the return of 0x0063db90, which the next instruction uses as a pointer. [Cvar tables](re7-cvar.md) reads the registrar. The dword is the record pointer. The flag argument is 0, and a new record's flags are 0x80000001. The other site, 0x005ab7b9, only loads the dword into ecx and calls 0x0063df50.

## SkyCloudLOD

The executable contains SkyCloudLOD at 0x0086f48c and SkyCloudLOD set to %i at 0x0086f498. The name has one reference, inside 0x006d1ba0.

0x006d1ba0 is 446 bytes. It clears ebx and later sets esi to 1. The registrar call sets ecx to SkyCloudLOD and edx to 0. The pushes are 0, 0, 1, the callback 0x006d1d60, the string at 0x0082e570, and ebx. The last push is that register. The only write to ebx before the push clears it, so the register holds 0. The push is not an immediate. The registrar return is stored at 0x00ce9d18.

The function that consumes the value is 0x006d1d60, 96 bytes. It passes the stack string to 0x0064ac60 and keeps the return in esi. A negative return is replaced with 0. esi is compared with the constant 1, and a value above 1 is replaced with 1. The clamped integer stays in esi. The function pushes 0 and esi and calls 0x006d09b0 with ecx equal to 0x00ce98e8. It does not store esi to a global. A nonzero edx formats the clamped integer with SkyCloudLOD set to %i and calls 0x0063cb50. The function returns 1 either way, and it does not rewrite the string it was given.

The consumed value is a compare against the constant 1, with a floor of 0, and the result is a register. It is not a global in this function.

The text 0, 1 at 0x0086f484 is pushed with the name SkySunGlare after the SkyCloudLOD registrar returns. That text is not the compare.

## Cvar bounds in the list walker

0x0063d6f0 is the 295-byte list walker named on the data page. It walks the list whose head is the dword at 0x00c4eda0, using the link dword at 0x00c4ed98. For each record it prints the name at +0x14 and the value at +0x20. When the default at +0x30 differs from the value it appends that default, and when the reset string at +0x34 differs it appends that reset string. The numeric immediates in the walker are the stack size 0x200, the buffer size 0x100, and the compare length 0x7fffffff. None of those is a cvar minimum or maximum.

The walker has no numeric min and max immediate for violenceLevel, farclip, nearclip, frillDensity, cameraDistanceMax, or any other cvar. No additional cvar gets a bound from this walker. That closes the other-cvars search.

## PLAYER_BYTES_2 at the named consumer

object-model.md names byte 0 of PLAYER_BYTES_2 as facial hair and gives the consumer 0x005fb200. That function is 990 bytes.

On the path that reads the player cache, it loads the pointer at object +0xe68 and zero-extends the byte at +0x18 into a local dword. That is the byte the note names. The function does not mask that byte and does not compare it. The executable stores the field, and this consumer does not interpret the byte.

Byte 1 of the same dword is the byte at +0x19. This function does not load it. The executable stores the dword, and this consumer does not interpret byte 1. The instructions do not name that byte.

This function does not read UNIT_FIELD_BYTES_2 and it does not test pet-flag bits. Byte 3 of that field and the bits of byte 2 are not interpreted here.

## Unnamed uint32s

The quest, guild, pet-name, and creature decoders still do not name those uint32s. [Field readers](re7-fields.md) records the consumers and does not add names.

## Gap results

- The zero arm of 0x005ab7d0 passes a last push of 0 and stores the pointer returned by 0x0063db90. The nonzero arm does not store the dword. It returns the dword at that pointer +0x20. [Cvar tables](re7-cvar.md) names that dword as the record pointer. The function that contains 0x005ab7b9 was not read. That load does not store the dword.
- SkyCloudLOD's consumed value is compared with the constant 1, and a negative parse becomes 0. The registration push is the register ebx, and the value this function placed in it is 0. [Cvar tables](re7-cvar.md) records the store inside 0x006d09b0.
- The list walker 0x0063d6f0 has no numeric minimum and maximum for any cvar. Bounds that live in per-cvar callbacks are on the cvar range page.
- PLAYER_BYTES_2 byte 1 stays unnamed. The named consumer does not read it. UNIT_FIELD_BYTES_2 byte 3 and byte 2's pet-flag bits stay unnamed. No consumer of those bytes was read.
- The quest, guild, pet-name, and creature unnamed uint32s stay unnamed. Those decoders were not re-read. The naming search is closed.
