# Field readers the earlier pages left closed

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. A field the executable does not name stays unnamed. This page records who reads it.

## Creature cache +0x24

0x00605600 returns the uint32 at the creature record +0x24, or 0 when the unit has no creature-cache pointer. Its only caller is 0x004be900, the Lua function GetPetHappiness. That function uses the uint32 as a row id in PetPersonality.dbc. A missing row falls back to row 1. It compares the three happiness thresholds on that row with UNIT_FIELD_POWER5 and returns the count of thresholds the power has reached, plus the two floats that sit with that count. The executable does not name the creature uint32.

## Quest cache

The record is 6364 bytes and ends at +0x18dc. Callers of quest GetRecord at 0x00562a40 do not read the uint32 at +0 or the uint32 at +0x8c. Those two are copied and not read in that set of callers.

The same callers do read the other uint32s. GetQuestLogTitle reads +8, uses +0x10 as a QuestInfo.dbc row, and reads the title string at +0x9c. GetNumQuestLeaderBoards and GetQuestLogLeaderBoard read the objective slots. GetNumQuestLogRewards and GetQuestLogRewardInfo read the reward id and count slots. GetNumQuestLogChoices and GetQuestLogChoiceInfo read the choice slots. GetQuestLogItemLink selects those slots with the strings choice and reward. GetQuestLogRewardMoney reads +0x28, and when the unit level is at least 0x3c it also adds +0x2c. GetQuestLogRequiredMoney uses the negation of a negative +0x28. GetQuestLogRewardSpell and SetQuestLogRewardSpell read +0x30. GetQuestLogPushable and QuestLogPushQuest test bit 8 of +0x38.

Other reads in that caller set have no field name. +4 and +0x24 are compared with 0 in 0x005dc400 and 0x005dc710. +0xc is collected by 0x004de510. +0x90, +0x94, and +0x98 are passed through 0x004def70 into 0x006dacb0. The objective, reward, and choice arrays at +0x149c, +0x14ac, +0x14bc, and +0x14cc are the slots the Lua functions walk. The cache decoder names none of those offsets.

## Pet name +0x50

No reader in the pet-name functions interprets +0x50. The decoder stores it. The receive path copies it onto the cache node. The serializer 0x006dc260 writes it, and that copy is the last use found. +0x54 stays the compare with UNIT_FIELD_PET_NAME_TIMESTAMP already recorded on the ratings page. The executable does not name either uint32.

## Guild uint32s

0x007ca5f0 writes the cache body. Its callers reserve a size dword, call it, patch that size, and write the store out. After that call the store is not read back. The in-memory guild decoder is not a reader of this output. The copy is the last use of these six values. They stay unnamed.

On the body, the uint32 from record +0 is at body offset 0. The name and the ten rank strings follow as C strings. The five uint32s from +0x2e4 through +0x2f4 are written after those strings, in that order. Their body offsets depend on the string lengths.

## Item subclass and the facial-hair consumer

0x006e2380 walks ItemSubClass.dbc. A row matches when its first dword equals the first argument and the bit selected by its second dword is set in the second argument. A match returns that row. No match returns 0. It does not log. The item-class miss arm reads the pointer at the matched row +0x28 plus the locale index times 4.

0x005fb200 is not that consumer. It reads the byte at the player cache +0x18, which the field notes already call facial hair. It does not read cache +0x19.

## ZoneMusic columns

The loader writes 4 bytes at +0, a string at +4, 8 bytes at +8, 8 bytes at +0x10, and 8 bytes at +0x18. +0 is the id the index loop reads. The loader does not name it. +4 is the string 0x0045ffc0 compares with GhostMusic__DONOTRENAME__. +8 and +0x10 are not read by the loader after the copy, and they are not read by 0x0045ffc0, 0x004602e0, or 0x00460240. The silence-minimum and silence-maximum names are not in those readers.

## Billing fields

The auth handler does not name these fields. Later readers do.

The dword at login +0x1af4 is what GetBillingTimeRemaining returns. If bit 1 of the byte at +0x1afc is set, that function returns 0 instead. When that bit is clear, a nonzero value below 0x10e1 is treated as a minute count, and the current time plus that count times 60000 is stored. The bit is not named.

The byte at +0x1afc is what GetBillingPlan reads. It returns three numbers. The low one is 1 when the bits masked by 0x16 equal 2, 2 when they equal 4, 3 when they equal 0, 4 when they equal 0x10, and 0 otherwise. The second number is bit 5. The third is bit 3. Bit 3 chooses a countdown threshold of 0x1f or 0x259. The bits are not named.

The dword at +0x1af8 is what GetBillingTimeRested returns. Both registrations of that name return this dword.

For result 0x1b, the dword at +0x1af0 is the value substituted into the string keyed AUTH_WAIT_QUEUE. The login object does not give that dword a field name.

## Network tags 0x13, 0x14, and 0x15

The switch is 0x005384d0. Tag 0x12 calls virtual +0x30. Tag 0x13 calls +0x34. Tag 0x14 calls +0x38. Tag 0x15 calls +0x3c. Tag 0x16 sets the abort byte and, while that byte is set, the switch does not call the other four slots. The tags 0x13, 0x14, and 0x15 have no string.

Tag 0x13 runs 0x005aaa90. It logs RESPONSE_CONNECTED, calls 0x006ca2f0, and stores 6 at connection +0x70. Tag 0x14 runs 0x005aaac0. It logs NetClient::HandleDisconnect(), calls 0x006ca640, stores 2 at connection +0x70, and enters CGlueMgr::NetDisconnectHandler. The log names the disconnect handler, not the tag. Tag 0x15 runs 0x005aaaf0. It logs RESPONSE_FAILED_TO_CONNECT, calls 0x006ca640, and stores 2 at connection +0x70. It does not log the disconnect handler.

The character-enum record stays the layout in [Combat and objects](re-combat.md). The decoder names no field. +0x10b through +0x10f stay unwritten.
