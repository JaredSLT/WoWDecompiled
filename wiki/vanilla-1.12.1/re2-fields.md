# Field slots the 1.12.1 image does not name

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The CC BY 4.0 notes in WoW 1.12.1 Client Internals (object-model.md and spells.md) supplied the field and opcode questions. The strings and the stores below were read from this exe. Later rating enums are not used. [Update fields](update-fields.md) is the 5875 slot list.

The field-name table in this image is one record per named slot: a string, a type-relative index, a size, a type byte, and a flags byte. Player indexes in that table are relative to 0x0BC. Unit and game-object indexes are relative to 0x006.

## Combat ratings

The only string in the image that contains "rating" is PLAYER_FIELD_COMBAT_RATING_1 at 0x0083bec8. Its table record is index 0x432, size 0x14, type 1. 0x432 plus 0x0BC is global index 0x4EE. Size 0x14 is the twenty ints. There is no PLAYER_FIELD_COMBAT_RATING_2 and no second name inside that run.

A search for defence, defense, dodge, parry, block, hit, crit, haste, resilience, and expertise does not find a rating-slot name. defence, resilience, expertise, and haste are absent. Defense occurs only inside UnitDefense. Dodge, parry, and block occur as GetDodgeChance, GetParryChance, GetBlockChance, and as animation names (Dodge, Parry1H, Parry2H, Parry2HL, ParryUnarmed, Block, ShieldBlock). Crit occurs as Critical Chance, Crit Damage, and CombatCritical. None of those strings is one of the twenty slots. The executable does not name the twenty slots. They stay unnamed.

## Visible-item words

One visible slot in the name table is four records. PLAYER_VISIBLE_ITEM_1_CREATOR is index 0x46, size 2. PLAYER_VISIBLE_ITEM_1_0 is index 0x48, size 8. PLAYER_VISIBLE_ITEM_1_PROPERTIES is index 0x50, size 1. PLAYER_VISIBLE_ITEM_1_PAD is index 0x51, size 1. The same four names repeat for slots 2 through 19. There is no PLAYER_VISIBLE_ITEM_1_1 and no enchant name on the visible slot.

Counted from the start of the twelve-word slot, +0 and +1 are the creator, +2 is the entry, +3 is the permanent enchant, and +4 is the temporary enchant. Words +5 through +9 are the last five ints of the size-8 record. The executable does not name them. object-model.md does not name a visible-slot writer, so that body was not read. The 1.12 visible-slot write in [Update fields](update-fields.md) stores the entry, the permanent enchant, and the temporary enchant, and it does not store words +5 through +9.

## Byte fields

PLAYER_BYTES_2 is one record: player-relative index 6, size 1, type 5. That is global index 0x0C2. UNIT_FIELD_BYTES_2 is one record: unit-relative index 0x9E, size 1, type 5. That is global index 0x0A4. Neither record splits the four bytes.

object-model.md names byte 0 of PLAYER_BYTES_2 as facial hair, decoded at 0x005fb200. It does not name byte 1, byte 2, or byte 3. The image has GetFacialHairCustomization and CharacterFacialHairStyles.dbc, and it has GetRestState and BankBagSlotPrices.dbc. None of those strings assigns a name to byte 1, and none of them assigns the other bytes of this field. Byte 1 stays unnamed. [Update fields](update-fields.md) already records that create and load store 0xEE there and do not save it. This search did not find a string for that byte.

UNIT_FIELD_BYTES_2 byte 3 has no name in the note and no name in the image. The executable does not name it. Byte 2 is the pet-flags byte on the update-field page, and neither the note nor the image lists its bits. A search for a pet-flag string finds none. The executable does not name those bits.

## Power-failure reasons

CheckPowerAndForm is 0x006e40e0. The reason byte is chosen from the attribute dword at spell record +0x24, not from the power type at record +0xe8. A negative power type skips the check. A cost of 0 at record +0xec skips it. The power type and the cost are the two ints passed with the reason into 0x006e1a00, and only when the byte argument at the caller's second stack slot is nonzero. A clear byte still returns failure and does not pass a reason.

On the failure that follows the first pool check, bit 0x400 set selects reason 0x1a. The pool value pushed for that bit is 0x8000. If bit 0x400 is clear, the dword is shifted right by 0x17, masked with 2, and combined with 0x19. Bit 0x01000000 therefore selects reason 0x1b, and a clear bit selects reason 0x19. The pool value for bit 0x01000000 is 0x10000. Both bits clear uses 0xffffffff. A second failure is reached only when the first pool check did not fail and the attribute dword masked with 0x01000400 equals 0x01000400. That path always passes reason 0x1b, and its pool value is 0x10000.

Those tests do not contain the words mana, health, or rage. The failure-string switch, the function that calls the string getter described on [Reason bytes](re5-bytes.md), selects SPELL_FAILED_EQUIPPED_ITEM_CLASS for reason 0x19, SPELL_FAILED_EQUIPPED_ITEM_CLASS_MAINHAND for reason 0x1a, and SPELL_FAILED_EQUIPPED_ITEM_CLASS_OFFHAND for reason 0x1b. That switch is not CheckPowerAndForm. The function never compares the power type with 2, 3, or 4. Energy, focus, and happiness still have no reason byte.

## Opcodes 0x2a7 and 0x330

No string in this exe names either opcode. The names are unconfirmed. The stores below are the specification. Both handlers assert through Spell_C.cpp. That path is a file name, not an opcode name.

The handler for 0x2a7 is 0x006e9790. It reads one guid through 0x004190b0 and keeps the object only when 0x00468460 is called with type mask 0x20. On a hit it calls 0x005f8c00. That reads the dword at view +0x20 and passes it to 0x005f8bd0. View +0x20 is GAMEOBJECT_STATE. 0x005f8bd0 compares that dword with the dword at object +0x27c. On a difference it stores the new value at object +0x27c, then calls the strategy at object +0x210 through virtual +0x28 with the old value and then the new value. The handler itself has no other store. It returns 1. 0x2a7 stores a changed GAMEOBJECT_STATE at object +0x27c and passes both states to the strategy. The name is unconfirmed, and that store is the specification.

The handler for 0x330 is 0x006e9820. It reads one guid, one int32 through 0x00418e30, a count, and that many guids. It keeps the first guid only when 0x00468460 is called with type mask 0x8. On a hit it calls 0x00605710 with the int32 and the guid list. 0x00605710 writes the first guid into view +0x38 and view +0x3c only when that guid is nonzero, differs from the two dwords already there, the int32 is not negative and is not greater than the spell-record count in the dword at 0x00c0d78c, the row pointer is non-null, and bit 0x4 of the byte at record +0x1c is set. View +0x38 is UNIT_FIELD_CHANNEL_OBJECT. Whether or not that store ran, 0x00605710 then calls 0x00605780 with the list and 0x0060d1c0 with the int32. The handler returns 1. 0x330 can store the first guid at UNIT_FIELD_CHANNEL_OBJECT. The name is unconfirmed, and that store is the specification.

## Device byte before the copy

0x0058dd70 allocates the OpenGL device with 0x006462e0. The four arguments are size 0x3ab4, the CGxDeviceOpenGl.cpp path, a line number, and flags 0. 0x006462e0 zeros the block only when bit 0x8 of the flags byte is set. Flags 0 leave the block unzeroed.

No instruction in the image stores through displacement 0x20b. The copies that do write the byte are block copies of 0xe dwords onto device +0x204: 0x00591fa0 from its second argument, 0x00591fd0 from its first argument, and 0x00599cc1 on the other backend. Byte +7 of that block lands at device +0x20b. The subobject constructor still writes the neighboring bytes at device +0x20c and device +0x20d and does not write this one. Nothing stores the byte before those copies. The pre-copy value is uninitialized. The search is closed.

The first instruction that loads displacement 0x20b is 0x0058d08f. A zero byte calls the SetDeviceGammaRamp import with the ramp at device +0x328 and the device context at device +0x39f0. 0x0058d0cf is the same test. 0x0058c140 reads byte +7 of the settings pointer it is given, and 0x0058ca80 passes device +0x204, so that read is this byte as well. It does not store it. 0x00592220 only returns the byte.

## Gap results

- The twenty PLAYER_FIELD_COMBAT_RATING_1 slots stay unnamed. The image has one name and a size of 0x14. The rating words searched above are absent or belong to other strings. A later rating enum was not copied.
- Words +5 through +9 of a visible item stay unnamed, and the 1.12 visible-slot write does not store them. object-model.md does not name that writer, so it was not read.
- PLAYER_BYTES_2 byte 1 stays unnamed. The stored 0xEE is the value [Update fields](update-fields.md) already records. UNIT_FIELD_BYTES_2 byte 3 stays unnamed. Byte 2's pet-flag bits stay unnamed. The object note names only byte 0 of PLAYER_BYTES_2, as facial hair.
- Energy, focus, and happiness still have no reason byte. CheckPowerAndForm emits 0x1a when attribute bit 0x400 is set, 0x1b when bit 0x01000000 selects it or when the second pool check fails, and 0x19 when neither bit is set. The executable does not contain the words mana, health, or rage on that check. The failure-string switch on [Reason bytes](re5-bytes.md) selects SPELL_FAILED_EQUIPPED_ITEM_CLASS for 0x19, SPELL_FAILED_EQUIPPED_ITEM_CLASS_MAINHAND for 0x1a, and SPELL_FAILED_EQUIPPED_ITEM_CLASS_OFFHAND for 0x1b. That switch is not CheckPowerAndForm.
- No string in this exe names opcode 0x2a7 or opcode 0x330. The names are unconfirmed. 0x2a7 stores a changed GAMEOBJECT_STATE at object +0x27c and passes both states to the strategy. 0x330 can store the first guid at UNIT_FIELD_CHANNEL_OBJECT. Those stores are the specification.
- The byte at device +0x20b before the format-setup copy is uninitialized. Allocator flags 0 do not zero it, and no store precedes the 0xe-dword copy. The search is closed.
