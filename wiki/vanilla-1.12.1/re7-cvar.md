# Cvar tables and flags

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. These are the handlers and registrations the earlier cvar pages left unread. The 214 calls and the names those calls build are on [Cvar registrations](re7-cvars.md).

## Registrar flags

0x0063db90 takes the name in ecx and the description in edx, then six stack arguments: flag, value text, callback, category, a fifth dword, and a sixth dword. The first stack argument is the flag value. On a new record it is stored at record +0x1c after an OR with 1. If the low byte of the fifth stack argument is zero, bit 31 is ORed in as well. That read does not dereference a pointer. On an existing record the first stack argument is ORed into the flags already there, and a zero low byte of the fifth argument still sets bit 31. Bit 0 is not forced on the existing path.

## realmName

0x00c28130 is the cvar record pointer. 0x005ab7d0 loads it and, when it is zero, calls 0x0063db90 and stores the returned pointer there. The file image of that pointer is zero. The call pushes, from the last argument back to the first stack argument, eax, eax, 6, eax, the address 0x00882748, and eax. eax was loaded from 0x00c28130 and the call is the fall-through of the zero test, so each of those pushes is 0. The flag value is 0. It is not an immediate. The fifth stack argument is also 0, so a new record's flags are 0x80000001. The 6 is the category, stored at record +0x18. The callback pointer is 0. The buffer at 0x00882748 is empty in the file image and is the value text. The next instruction returns the dword at record +0x20. Boot's older sentence that 0x00c28130 is the flag does not match this store.

## SkyCloudLOD

The registration is in 0x006d1ba0. ecx is the name. edx is 0, so the description is null. The flag argument is ebx. ebx is cleared and not written again before the push, so the value is 0. It is a register, not an immediate. The fifth stack argument is the same 0, so a new record's flags are 0x80000001. The category is 1. The default text is the character 0. The callback is 0x006d1d60. The returned record pointer is stored at 0x00ce9d18.

0x006d1d60 clamps the parsed integer to 0 through 1 and calls 0x006d09b0 with that integer, a second argument of 0, and ecx equal to 0x00ce98e8. 0x006d09b0 writes the integer at offset 0x10, which is 0x00ce98f8. Index 0 selects 128 and index 1 selects 256 from the dwords at 0x00811548, and that selected dword is stored at offset 0x1c. Because the second argument is 0, it stores the immediate 0x20 at offset 0x14.

## SetWorldDetail

0x00488dd0 accepts the integers 0, 1, and 2. It formats the dword at 0x00804518 plus the integer times 4 with %d and passes that text to frillDensity. It formats the float at 0x00804524 plus the integer times 4 with %f and passes that text to smallCull.

- Integer 0. The dword is 16. The float bits are 0x3d8f5c29, the float32 spelling of 0.07.
- Integer 1. The dword is 32. The float bits are 0x3d23d70a, the float32 spelling of 0.04.
- Integer 2. The dword is 48. The float bits are 0x3c23d70a, the float32 spelling of 0.01.

The bits are the stored values.

## Depth-bits sentence

The only instruction that uses the depth-bits sentence is inside the gxDepthBits callback 0x0063ae40, on the path that is not 16, 24, or 32. The address 0x0059cfde is inside 0x0059ce30. Those bytes are the displacement of a conditional jump. The next instruction pushes the immediate 0x8650. That push is reached only when the dword at 0x00c0f254 is nonzero. It is not a cvar name and not a second copy of the depth-bits sentence. A search for the sentence's address matches that push because the immediate 0x8650 is followed by a zero byte.

## Handlers

mapObjLightLOD, callback 0x00688f00, accepts an integer from 0 through 2 and stores it at 0x00ca7ecc. Any other integer logs and returns 0.

particleDensity, callback 0x00688fb0, accepts a float from 0.25 through 1.0. The bounds are bits 0x3e800000 and 0x3f800000. The accepted float is stored at 0x0087d5fc. A value below 1.0 is copied as its own bits. The value 1.0 writes the immediate bits 0x3f800000.

unitDrawDist, callback 0x00689000, accepts a float from 100.0 through 300.0. The bounds are bits 0x42c80000 and 0x43960000. The accepted float is stored at 0x0086796c. The file image of that dword is also 300.0.

baseMip, callback 0x00689090, returns 1 without storing when the parsed integer equals the dword at offset 0x31c of the object whose pointer is the dword at 0x00c0ed38. Otherwise it accepts 0 or 1 and passes that integer to the virtual function at offset 0x2c of the same object. It does not write a global. Any other integer logs and returns 0.

anisotropic, callback 0x00689110, accepts an integer from 1 through 16. An accepted integer greater than the dword at offset 0xac of the pointer returned by 0x0058a230 logs and returns 0 without a store. Otherwise the integer is stored at 0x00835254 and at 0x00c6297c. 0x00672650 stores that integer at 0x00c6297c, stores 0 at 0x00c62978, and shifts the integer right one bit. If that shift yields 0 it returns. Otherwise it counts every further one-bit logical right shift through the shift that yields 0, and stores that count at 0x00c62978. For a positive integer the count is the floor of the base-2 logarithm. Accepted values 1 through 16 store 0, then 1 for 2 and 3, 2 for 4 through 7, 3 for 8 through 15, and 4 for 16. The dword at 0x00c62978 is that count. The integer remains at 0x00c6297c. If the integer is greater than 1, bit 31 of the dword at 0x00c7b2a4 is set and the immediate 5 is stored at 0x00835250. If the integer is 1, that bit is cleared and the immediate 5 is not stored.

## AddOn index

The range string has one reference in each of fourteen functions. The numeric check is the same in every one. The index is truncated toward zero, then decremented, and passed to 0x0051df00. A zero return pushes the dword at 0x00be1b90 as the %d. The check has no constant maximum.

The argument index is 1 in GetAddOnInfo (0x0046d460 and 0x0048e390), LaunchAddOnURL (0x0046d5e0), GetAddOnDependencies (0x0046d650 and 0x0048e5e0), GetAddOnMetadata (0x0048e530), IsAddOnLoadOnDemand (0x0048e840), IsAddOnLoaded (0x0048e8e0), and LoadAddOn (0x0048e980). It is 2 in GetAddOnEnableState (0x0046d6f0), EnableAddOn (0x0046d7b0 and 0x0048e690), and DisableAddOn (0x0046d8a0 and 0x0048e760). Those three read another argument first. The functions other than the three glue readers 0x0046d460, 0x0046d5e0, and 0x0046d650 also have a path that reads a name and does not push this string.

## detailDoodadAlpha

The handler is 0x006739a0. The command dispatcher sets ecx to 0x00c4ee08 and edx to the remainder of the line. The handler passes that ecx to the %d parser. A failed parse leaves the local equal to 0x00c4ee08. That value is above 0xff, so the handler logs and returns 1 without writing 0x00c7b2fc. It does not substitute a numeric default.

The registration call at 0x0066faf5, inside 0x0066f6c0, goes to 0x0063f9e0. ecx is the name. edx is the handler. The two stack arguments are the immediate 1 and ebx. ebx is cleared and still 0. The callee stores the handler at the new command record +0x18, stores that 0 at +0x1c, and stores the immediate 1 at +0x20. Those are whole dwords. They are not ORed into a flag field.

## Addon table

0x0051c5b0 writes 0 to the count at 0x00be1b90, to the table pointer at 0x00be1b94, and to 0x00be1b8c and 0x00be1b98.

0x0051da70 writes 0 to the count. Later in the same function it loads the count, writes the incremented count back, and writes a record dword into the table. The dword is the value loaded from the walked node +0x14. The slot is the table pointer plus the old count times 4. That sequence loads the table pointer. It does not store it.

0x0051fa40 writes 0 to the count and to the table pointer. If the pointer was nonzero, 0x00646430 is called on it before those stores. This function does not write a record into a slot.

The four instruction addresses named on the earlier page sit inside these three functions. None of those four addresses is itself the store of a table slot, except the count stores described above. The slot write is the later instruction in 0x0051da70.
