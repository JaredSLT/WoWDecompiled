# Names the 1.12.1 image does not give

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The strings below were read from this exe. Stores and branches already written on [Field slots](re2-fields.md), [Step-up returns](re3-move.md), and [UI gaps](re3-ui.md) are not repeated and are not renamed.

## Combat ratings

The search for COMBAT_RATING returns one string: PLAYER_FIELD_COMBAT_RATING_1 at 0x0083bec8. A case-insensitive search for rating returns that same string and no other. There is no second combat-rating name. The twenty slots stay unnamed. The search is closed.

The search for PLAYER_BYTES returns PLAYER_BYTES, PLAYER_BYTES_2, and PLAYER_BYTES_3. The search for UNIT_FIELD_BYTES returns UNIT_FIELD_BYTES_0, UNIT_FIELD_BYTES_1, and UNIT_FIELD_BYTES_2. Those are whole-field names. They do not name a byte inside PLAYER_BYTES_2, and they do not name a combat-rating slot.

## Screen-root callbacks

The executable does not contain the string ScreenRoot. GlueParent at 0x0083705c is the lookup argument of 0x0046abe0, not a name for that entry. The FrameXML strings do not name a callback.

The four callbacks are 0x00492b50, 0x00492c00, 0x00492e90, and 0x00493050. The executable does not name them. Glue stores 0x0046abe0 in the slot where the game UI stores 0x00492e90, and the executable does not name that entry either. The bodies were not read again.

## Step-up results

The collision note says 0x00636100 returns 0, 1, and 2. It does not name those three results. The executable does not contain the string StepUp. The data references inside 0x00636100 are float constants, not a format string, so no assert text there names 0, 1, or 2. The compares on the step-up page do not name them either. The executable does not name those results. They are not renamed here.

## PLAYER_BYTES_2 byte 1

The search for RestState returns one string, GetRestState at 0x0083e7d4. The search for BankBag returns DBFilesClient\BankBagSlotPrices.dbc at 0x00858024 and Error reading BankBagSlotPricesRec at 0x00858048. Those strings do not assign byte 1. The fields page already records that the image stores 0xEE in that byte and that the named consumer 0x005fb200 does not read it. Byte 1 stays stored and unnamed.

## Opcodes 0x2a7 and 0x330

A search of the SMSG strings in this image found no new name for opcode 0x2a7 or opcode 0x330. No other name is adopted. The fields page already records that 0x2a7 stores a game-object state and that 0x330 can store a unit channel object.

## Gap results

- Combat-rating names: closed. The only combat-rating string is PLAYER_FIELD_COMBAT_RATING_1 at 0x0083bec8. The twenty slots stay unnamed.
- Screen-root names: closed as still unknown. The executable does not contain ScreenRoot. GlueParent does not name 0x0046abe0. No FrameXML string names 0x00492b50, 0x00492c00, 0x00492e90, 0x00493050, or 0x0046abe0.
- Step-up results 0, 1, and 2: closed as still unknown. The collision note does not name them. The executable does not contain StepUp. 0x00636100 has no format string that names them. The branch behavior stays on the step-up page and is not renamed.
- PLAYER_BYTES_2 byte 1: closed as stored and unnamed. GetRestState and the BankBagSlotPrices strings do not assign that byte. The stored value remains 0xEE.
- Opcodes 0x2a7 and 0x330: closed as still unknown. This search found no new string for either opcode.
