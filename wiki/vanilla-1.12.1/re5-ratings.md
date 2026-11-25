# Combat-rating slots and unnamed cache ints

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The only combat-rating string in the image is PLAYER_FIELD_COMBAT_RATING_1 at 0x0083bec8. Its name-table record is at 0x0083b86c: string 0x0083bec8, index 0x432, size 0x14, type 1, flags 2. Global index is 0x4EE. Size 0x14 is twenty ints. There is no second name. This page records the function that walks that size, and the cache uint32 reads that were easy to reach from the decoders.

## Twenty copies of one record

0x0047f960 is 89 bytes. ecx is the destination base. edx is the first source record. The stack dword at +8 is how many records to walk. A second stack dword is not read. For each record the function loads the size dword at source +8 and compares it with zero. A zero size stores nothing for that record. A nonzero size is the loop bound: the same 5-dword record is copied once per size, each copy 0x14 bytes after the previous. The size is added into a running total, and that total times 0x14 is where the next record is placed. The source then advances by 0x14.

The call at 0x0047f8e9 passes source 0x0083aa48, destination 0x00b44a18, and count 0xb6. That run ends at 0x0083b880. Its last record is 0x0083b86c, the PLAYER_FIELD_COMBAT_RATING_1 record. The size loaded there is the data immediate 0x14, so that one record is stored twenty times. Each copy keeps the index dword 0x432. The function does not add 1 to it. It does not load the live ints at global index 0x4EE, and it does not add a live int to a total.

A search for a scale-by-4 load of those twenty update-field ints, and for a use of the immediate index 0x4EE as a field index, found no reader of the values.

## Guild uint32s

0x007ca5f0 is 145 bytes. ecx is a record with the guild decoder's layout: a uint32 at +0, an inline name at +4, ten inline ranks at +0x64 with stride 0x40, and five uint32s at +0x2e4, +0x2e8, +0x2ec, +0x2f0, and +0x2f4. It loads the uint32 at +0 and passes it to 0x004181f0. It passes the name and each rank to 0x00418430. It then loads each of the five tail uint32s and passes each to 0x004181f0.

0x004181f0 is 83 bytes. It writes the pushed uint32 at the address formed from the pointer at the buffer +4, minus the dword at +8, plus the cursor at +0x10. It then adds 4 to that cursor. Each of the six uint32s is stored into the output buffer. They stay unnamed.

## Pet-name uint32 at +0x54

0x00609210 is 337 bytes. On the arm that reaches the pet-name cache, it calls 0x00566240 with ecx equal to 0x00c0e138. The ready return of 0x00566240 adds 0x18 to the cache node, which is the decoded record. 0x00609210 then loads the uint32 at that record +0x54 and compares it with the dword at the object's +0x110, then +0x218.

The fields page states that +0x110 on a unit is the view pointer, the live field array plus 0x18, so a view byte offset is absolute index 6 plus that offset divided by 4. View +0x218 is absolute index 0x8C, UNIT_FIELD_PET_NAME_TIMESTAMP. When the two ints are equal, 0x00609210 returns with eax still that record pointer. When they differ, it calls 0x005670d0 with the dword at view +0x214 and does not read +0x54 again. The uint32 stays unnamed.

The same function's other call of 0x00566240 does not read the return. No read of the pet-name uint32 at +0x50 was found on these returns.

## Creature and quest

The creature decoder stores an unnamed uint32 at the decoded record +0x24. [Field readers](re7-fields.md) records GetPetHappiness using it as a PetPersonality.dbc row id. The executable does not name the uint32.

The quest uint32 at +0 and the uint32 at +0x8c are copied and not read by the GetRecord callers. The other quest uint32s have the consumers on that page. The decoder does not name them.

## Gap results

- The twenty slots stay unnamed. 0x0047f960 takes the size dword 0x14 as a loop bound and stores twenty copies of the one name-table record, index 0x432 included and not changed. It does not load a slot's live int.
- Creature uint32 at +0x24: GetPetHappiness uses it as a PetPersonality.dbc row id. [Field readers](re7-fields.md). The executable does not name it.
- Quest uint32 at +0 and the uint32 at +0x8c: copied and not read by the GetRecord callers. The other quest uint32s have consumers on that page. They stay unnamed.
- Guild uint32 at +0: 0x007ca5f0 passes it to 0x004181f0, which stores it in the output buffer and adds 4 to the cursor.
- Guild uint32s at +0x2e4, +0x2e8, +0x2ec, +0x2f0, and +0x2f4: the same store, one uint32 each.
- Pet-name uint32 at +0x54: 0x00609210 compares it with the int at view +0x218, absolute index 0x8C. Equality returns the record pointer.
- Pet-name uint32 at +0x50: no reader interprets it. The serializer copy is the last use. [Field readers](re7-fields.md).
