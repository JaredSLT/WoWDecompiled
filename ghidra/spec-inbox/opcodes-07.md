# opcodes-07

Server handlers. The combat switch and the petition dispatcher select an arm by comparing the second argument to the opcode. The speed handler does not compare an opcode: all six registered values enter the same body, and the second argument is forwarded. A second argument that matches no arm reads nothing and returns 0. Callees were not opened.

## 0x006255b0 UnitCombat_C_CombatOpcodeSwitch

Size 1339. Manifest: registered from 0x00625520 for 0x143, 0x144, 0x145, 0x146, 0x148, 0x149, 0x14a, and 0x1fc. `__fastcall` arguments are param_1, param_2, param_3, param_4. The switch is on param_2. param_1 and param_3 are unused. param_4 is passed only on the 0x14a arm. The function returns 0 when param_2 matches no case below.

### 0x00000143

Reads two 8-byte values, in order, through TheEightByteReader (not entered). The first 8 bytes are the lookup key. The second 8 bytes are the two uint32 arguments of AttackStart_StoreVictimGuid.

Compares TheTypedLookup of the first 8 bytes with type 0x55 against 0.

On a zero lookup, stores nothing and returns 0.

On a nonzero lookup, stores uint32 0 at the object at_0xc50, calls AttackStart_StoreVictimGuid with the second 8 bytes, stores uint32 0 at at_0xc50 again, and if Unit_C_IsActivePlayer returns nonzero calls FrameScript_SignalEvent. No arguments were recovered for those two calls. Returns 1.

### 0x00000144

Reads, in order: one call to TheByteReader_OrShiftedBytes, a second call to TheByteReader_OrShiftedBytes, then one uint32 through CDataStore_ReadU32_ObjectUpdate. The out-pointers on the two shifted-byte calls were not recovered, so the width of each call is not in this listing. After the calls, TheTypedLookup type 0x68 consumes one uint32 pair, and UnitCombat_C_StopAttack receives a different uint32 pair plus the uint32 just read. This listing does not show which call writes which pair.

Compares that type-0x68 lookup against 0.

On a zero lookup, does not call StopAttack or FrameScript_SignalEvent. The three reads have already run. Returns 1.

On a nonzero lookup, calls UnitCombat_C_StopAttack with that second uint32 pair and the uint32. If Unit_C_IsActivePlayer returns nonzero, calls FrameScript_SignalEvent. No arguments were recovered for IsActivePlayer or SignalEvent. No store in this function. Returns 1.

### 0x00000145

Reads nothing. Calls FacingMsg_StoreModeAndNowTick with no arguments recovered. No compare and no store. Returns 0.

### 0x00000146

Reads nothing. Same arm as 0x145: its own call to FacingMsg_StoreModeAndNowTick, not a fall-through. No compare and no store. Returns 0.

### 0x00000148

Reads nothing. Shares the case body with 0x149. The only constant is 0x90. The listing calls TheActivePlayerGetter with 0x90 and calls TheTypedLookup with that getter's 8-byte return and 0x90. Which call actually consumes 0x90 was not separated. Compares the lookup against 0. A nonzero lookup calls ActivePlayer_StopAttackAndCancelCast with no arguments recovered. A zero lookup skips that call. No store. Breaks to the function's return 0.

### 0x00000149

Reads nothing. Same case body as 0x148, not a separate copy. No store. Returns 0.

### 0x0000014a

This arm does not read the packet itself. It zeroes part of a stack record, then calls UnitCombat_C_InitDamageSchools with no arguments recovered, then UnitCombat_C_ReadAttackerState with param_4. The packet bytes are inside ReadAttackerState, not entered.

The stack record is 0xec bytes. Before those two calls this function stores uint32 0 at record +0x00, +0x04, +0x08, +0x0c, +0x10, and at +0xa4 through +0xe8 inclusive, step 4. It does not zero +0x14 through +0xa0 (0x24 uint32s).

Compares TheTypedLookup of record +0x00 and +0x04, type 0x75, against 0.

Lookup miss: TheTypedLookup of record +0x08 and +0x0c, type 0x90, against 0. Nonzero calls UnitCombat_C_PresentAttackerState with the stack record. Zero skips that call. No object store on this path. Then UnitCombatLog_C_HandleAttackerState with no arguments recovered, and return 0.

Lookup hit, on that object:

- Compares the uint32 at at_0xd40 against 1. Any value other than 1 calls Player_C_SetSheathSend1E0(1, 1, 1). Equal to 1 skips that call.
- Stores uint32 0 at at_0xc50.
- If the uint32 at at_0xd70 or the uint32 at at_0xd74 is nonzero, and the uint32 at at_0xd78 or the uint32 at at_0xd7c is nonzero, looks up at_0xd78 and at_0xd7c with type 0x7e. A nonzero lookup calls UnitCombat_C_LogAttackerState with the pointer at at_0xd70, which is still the previous record.
- Then copies 0x3b uint32s from the stack record onto the object, starting at at_0xd70. The first five land at at_0xd70 through at_0xd80 (record +0x00 through +0x10). The next 0x24 uint32s are a downward count from 0x24 to 0 and land at at_0xd84 through at_0xe10 (record +0x14 through +0xa0). The last eighteen are record +0xa4 through +0xe8 and land at at_0xe14 through at_0xe58. The last uint32 starts at at_0xe58.
- TheTypedLookup of record +0x08 and +0x0c, type 0x84, compared against 0. If Unit_C_IsActivePlayer is nonzero and that lookup is nonzero, calls Unit_AttackStopIfBeyondReach with the lookup result.
- Calls UnitCombat_C_PlayWeaponAttack with the stack record.
- Compares TheActivePlayerGetter's 8-byte return with the guid now at at_0xd78 (low) and at_0xd7c (high), and compares DAT_00b4e2d8 against 0 and DAT_00b4e2dc against 0. All three must succeed. Then igCharacterSelect is called with the uint32 at the pointer stored at object +0x08, and the uint32 at that pointer +0x04. Those are not the guid at at_0xd78.
- Compares Unit_IsLocalPlayerNotStateC against 0 and Unit_LocalMatchesStateMask(4) against 0. If the first is nonzero and the second is zero, calls Unit_C_EndInteraction(1, 1), then UnitCombatLog_C_HandleAttackerState, and returns 0.
- Otherwise calls UnitCombatLog_C_HandleAttackerState and returns 0.

Both paths return 0. HandleAttackerState runs once.

### 0x000001fc

Reads, in order, after storing 0 into each out-slot: 8 bytes through TheEightByteReader, one byte through TheByteReader, then three uint32s through CDataStore_ReadU32. The 8-byte value is the lookup key. The byte and the three uint32s are the four arguments of the later call.

Compares TheTypedLookup of the 8 bytes with type 0x4a against 0.

A nonzero lookup calls Unit_C_LogEnvDmgAndPlayVisual with the byte, then the three uint32s. A zero lookup skips that call. No store in this function. Returns 1 either way.

## 0x005e5050 Player_C_DispatchPetitionOpcode

Size 192. Manifest: registered from 0x005e3010 for 0x1bc, 0x1bf, 0x1c1, 0x1c2, 0x1c5, and 0x2c1. `__fastcall` arguments are param_1, param_2, param_3, param_4. param_2 is the opcode and is compared as a signed int. param_4 is the only value passed to an arm. param_1 and param_3 are unused. This function reads nothing from the packet and stores nothing.

Gate for every arm: TheActivePlayerGetter must return a nonzero 8-byte value, then TheTypedLookup of that value with type 0x3c2 must be nonzero. Either zero returns 0. The signed compare against 0x1c3 splits the arms. Below 0x1c3 the equality tests run in order 0x1c2, 0x1bc, 0x1bf, 0x1c1. At or above 0x1c3 the equality tests run in order 0x1c5, then 0x2c1. No match returns 0. A match returns the callee's result. The callee bodies were not entered.

### 0x000001bc

Selects the arm param_2 == 0x1bc, which is on the side param_2 < 0x1c3, after the 0x1c2 test fails. Calls SMSG_PETITION_SHOWLIST with param_4 and returns that result. Reads nothing in this function.

### 0x000001bf

Selects the arm param_2 == 0x1bf, on the side param_2 < 0x1c3, after 0x1c2 and 0x1bc fail. Calls SMSG_PETITION_SHOW_SIGNATURES with param_4 and returns that result. Reads nothing in this function.

### 0x000001c1

Selects the arm param_2 == 0x1c1, on the side param_2 < 0x1c3, after 0x1c2, 0x1bc, and 0x1bf fail. Calls SMSG_PETITION_SIGN_RESULTS with param_4 and returns that result. Reads nothing in this function.

### 0x000001c2

Selects the arm param_2 == 0x1c2. That equality is the first test on the side param_2 < 0x1c3. Calls MSG_PETITION_DECLINE with param_4 and returns that result. Reads nothing in this function.

### 0x000001c5

Selects the arm param_2 == 0x1c5. 0x1c5 is not less than 0x1c3, so it is the first test on that side. Calls SMSG_TURN_IN_PETITION_RESULTS with param_4 and returns that result. Reads nothing in this function.

### 0x000002c1

Selects the arm param_2 == 0x2c1, on the side param_2 >= 0x1c3, after the 0x1c5 test fails. Calls MSG_PETITION_RENAME with param_4 and returns that result. Reads nothing in this function.

## 0x00603ae0 Unit_C_HandleCheatMoveSpeed

Size 92. Manifest: registered from 0x006033c0 for 0xcd, 0xcf, 0xd1, 0xd3, 0xd5, and 0xd8. `__fastcall` arguments are param_1, param_2, param_3, param_4. There is one arm. param_2 is not compared. param_1 is unused. All six opcodes select this arm; the opcode value is forwarded as param_2.

Reads one call to TheByteReader_OrShiftedBytes. The listing shows no out-pointer and no width. The next use is TheTypedLookup of two uint32 stack slots with type 0x409.

Compares that lookup against 0.

Nonzero: calls Unit_C_ApplySetSpeed(param_2, param_3, param_4) and returns that result. Which opcode does what is inside that callee, not entered. No store in this function on this path.

Zero: stores the unnamed uint32 at param_4+0x10 into the unnamed uint32 at param_4+0x14. The shifted-byte call has already run. Returns 0.

### 0x000000cd

Selects the only arm of Unit_C_HandleCheatMoveSpeed. The constant 0xcd is not compared here. It is param_2 passed into Unit_C_ApplySetSpeed. Read, compare, store, and failure return are the handler body above.

### 0x000000cf

Selects that same arm. 0xcf is not compared. It is forwarded as param_2. Same read, the type 0x409 lookup, the same store of param_4+0x10 into param_4+0x14 on a miss, and the same returns.

### 0x000000d1

Selects that same arm. 0xd1 is not compared. It is forwarded as param_2. Same read, compare, miss store, and returns.

### 0x000000d3

Selects that same arm. 0xd3 is not compared. It is forwarded as param_2. Same read, compare, miss store, and returns.

### 0x000000d5

Selects that same arm. 0xd5 is not compared. It is forwarded as param_2. Same read, compare, miss store, and returns.

### 0x000000d8

Selects that same arm. 0xd8 is not compared. It is forwarded as param_2. Same read, compare, miss store, and returns.

Not entered: 0x00418cb0 0x00418e30 0x00418eb0 0x004190b0 0x00468460 0x00468550 0x0047bf00 0x00493540 0x005e3010 0x005ea800 0x005ecac0 0x005ecdb0 0x005eeb80 0x005eee60 0x005eefc0 0x005ef0e0 0x005ef150 0x005ef1d0 0x005fa6d0 0x006010e0 0x006033c0 0x0060fb60 0x006103a0 0x00611590 0x00611cf0 0x006243e0 0x00624530 0x006246a0 0x00624e40 0x00624f30 0x00625520 0x00625c60 0x006263a0 0x00629b10 0x00642ed0 0x00703e50
