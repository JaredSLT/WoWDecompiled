# script-02

None of these 24 bodies reads a packet or sends an opcode. Entry is thiscall: ecx is the lua state. A result number is two stack dwords (low, then high) passed to `lua_pushnumber` at `0x006f3810`, which returns with `ret 8`. The number 1.0 is low 0 and high `0x3ff00000`. The number 0.0 is two zero dwords. The number 2.0 is low 0 and high `0x40000000`. Nil is `Lua_lua_pushnil` at `0x006f37f0`.

`Lua_TypeTagIs3Or4` at `0x006f3510` is called with edx = 1. If it returns 0, `luaL_error` at `0x006f4940` is called with the usage C string below and the lua state, and this function returns 0. Where a second argument is required, `lua_isnumber` at `0x006f34d0` with edx = 2 must also be nonzero, or the same usage failure returns 0. The token C string is `lua_tostring_Index2adr` at `0x006f3690` with edx = 1. A numeric argument is `lua_tonumber` at `0x006f3620` with edx = 2, then `TheTruncateItCalls` at `0x0040a2b0`. That helper ORs `0xc` into AH of the FPU control word (rounding field 3), `fistp`s ST(0) to a qword, restores the control word, and returns the low dword in eax.

`TheTypedLookup` at `0x00468460` was read. ecx is a bit mask. The first two stack dwords are passed to `0x00464870` (not entered). A 0 from that call returns 0. A nonzero pointer is kept only when the uint32 at `[[pointer + 8] + 8]` shares a bit with ecx; otherwise it returns 0. edx is not read. The third stack dword is not read. It returns with `ret 0xc`. Mask 8 is bit 3 of that flag dword. Mask `0x10` is bit 4. Mask 2 is bit 1.

`TheActivePlayerGetter` at `0x00468550` was read. If the pointer at `0x00b41414` is 0, it returns eax = 0 and edx = 0. Otherwise eax is the dword at `[that + 0xc0]` and edx is the dword at `[that + 0xc4]`. `ret` pops nothing, so a `push 0x90` before it is still on the stack and becomes the unread third dword of the following `TheTypedLookup`.

`ScriptEvents_LookupUnit` at `0x00515940` was read. It calls `ScriptEvents_ResolveUnitToken` at `0x00515970` (not entered). If both halves are 0 it returns 0. Otherwise `TheTypedLookup` with ecx = 8 and third stack dword `0x31`.

`Resistances_FlaggedRowIndex` at `0x0053f830` was read. It returns the int at `0x00855808` and pops nothing. The image dword at `0x00855808` is `0xffffffff`. This batch does not show a write to that dword.

`ActivePlayer_SplitIndexedE68` at `0x005efcd0` was read. thiscall, ecx = object, `ret 0x18` (six stack dwords). The first stack dword is an index. R is the int at `[[object + 0x110] + index * 4 + 0x254]`. It calls `0x005efd40` and `0x005efda0` (not entered), each with that index and ecx = object. Out slots, in stack order after the index: difference `R - eax(0x005efd40) - eax(0x005efda0)`; a copy of R; another copy of R; eax from `0x005efd40`; eax from `0x005efda0`. If R < 0, both copies of R are then stored as 0. The difference is not rewritten.

The two dwords compared with `TheActivePlayerGetter` are the dwords at `[[object + 8] + 0]` and `[[object + 8] + 4]`, unless a section names a different pair. The flag dword is the uint32 at `[[object + 8] + 8]`. Fields with no string in this image are `at_0xN` on the pointer named in that section. The pointer loaded from `[object + 0x110]` is called the block. The pointer loaded from `[object + 0xe68]` is called the other block.

## UnitPowerType

`UnitPowerType` at `0x00517940`, catalog name `UnitPowerType`, size 245.

One argument. Failure text is the C string at `0x00850fb8`, `Usage: UnitPowerType("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

Reads the token, then `ScriptEvents_ResolveUnitToken` (not entered) and `TheTypedLookup` with ecx = 8 and third stack dword `0x448`.

- Nonzero object: pushes the byte at `[block + 0x7b]` as a number.
- Else `Group_MemberRecordForGuid` at `0x00496400` (not entered), ecx = the saved guid pair. Nonzero: pushes the byte at `[record + 9]`.
- Else `Group_PetRecordForGuid` at `0x00496420` (not entered), same ecx. Nonzero: pushes the byte at `[record + 0x58]`.
- Else pushes 0.0.

## UnitOnTaxi

`UnitOnTaxi` at `0x00517a40`, catalog name `UnitOnTaxi`, size 113.

One argument. Failure text at `0x00850fd8`, `Usage: UnitOnTaxi("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. If the object is nonzero, reads the uint32 at `[block + 0xa0]` and tests bit `0x14` (`shr 0x14`, then bit 0). Bit set: push 1.0. Object 0 or bit clear: push nil.

## UnitIsDead

`UnitIsDead` at `0x00517ac0`, catalog name `UnitIsDead`, size 204.

One argument. Failure text at `0x00850ff4`, `Usage: UnitIsDead("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

Token, `ScriptEvents_ResolveUnitToken` (not entered), `TheTypedLookup` ecx = 8, third dword `0x46f`.

- Object nonzero: read the int at `[block + 0x40]`. If that int is > 0, also read the uint32 at `[block + 0x224]` and test bit 5. Push 1.0 when the int is <= 0, or when bit 5 is set. Otherwise nil.
- Object 0: `Group_MemberRecordForGuid` (not entered). Push 1.0 when the record is nonzero and bit 2 of the byte at `[record + 8]` is set (`test` mask 4). Otherwise nil.

## UnitIsGhost

`UnitIsGhost` at `0x00517b90`, catalog name `UnitIsGhost`, size 209.

One argument. Failure text at `0x00851010`, `Usage: UnitIsGhost("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

Token, `ScriptEvents_ResolveUnitToken` (not entered), `TheTypedLookup` ecx = 8, third dword `0x484`.

- Object nonzero: test bit 4 of the flag dword, then bit 4 of the uint32 at `[[object + 0xe68] + 8]`. Both set: push 1.0. Either clear: nil.
- Object 0: `Group_MemberRecordForGuid` (not entered). Push 1.0 when the record is nonzero and bit 3 of the byte at `[record + 8]` is set (mask 8). Otherwise nil.

## UnitIsDeadOrGhost

`UnitIsDeadOrGhost` at `0x00517c70`, catalog name `UnitIsDeadOrGhost`, size 215.

One argument. Failure text at `0x0085102c`, `Usage: UnitIsDeadOrGhost("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

Token, `ScriptEvents_ResolveUnitToken` (not entered), `TheTypedLookup` ecx = 8, third dword `0x499`.

- Object nonzero: `Unit_C_IsDeadOrGhost` at `0x00605f30` (not entered), ecx = object. Push 1.0 if al is nonzero, or if bit 5 of the uint32 at `[block + 0x224]` is set. Otherwise nil.
- Object 0: `Group_MemberRecordForGuid` (not entered). Push 1.0 when the record is nonzero and the byte at `[record + 8]` has any of mask `0xc` set. Otherwise nil.

## UnitIsConnected

`UnitIsConnected` at `0x00517d50`, catalog name `UnitIsConnected`, size 188.

One argument. Failure text at `0x00851050`, `Usage: UnitIsConnected("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

Token, `ScriptEvents_ResolveUnitToken` (not entered), `TheTypedLookup` ecx = 8, third dword `0x4ae`.

- Object nonzero: push 1.0. No field is read on this path.
- Object 0 and `Group_MemberRecordForGuid` (not entered) nonzero: push 1.0 when bit 0 of the byte at `[record + 8]` is set. Bit clear: nil.
- No member record: `Group_PetRecordForGuid` (not entered). Nonzero record: push 1.0. It does not read the byte at `[record + 8]`. Zero record: nil.

## UnitAffectingCombat

`UnitAffectingCombat` at `0x00517e10`, catalog name `UnitAffectingCombat`, size 113.

One argument. Failure text at `0x00851070`, `Usage: UnitAffectingCombat("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. Object nonzero and bit `0x13` of the uint32 at `[block + 0xa0]` set: push 1.0. Else nil.

## UnitSex

`UnitSex` at `0x00517e90`, catalog name `UnitSex`, size 290.

One argument. Failure text at `0x00851094`, `Usage: UnitSex("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

The token is compared with `SStr_CmpNI` at `0x0064a4c0` (not entered) to the C string `player` at `0x00847894`, length `0x7fffffff`.

- Compare returns 0: `UnitSex_ReturnStoredByte` at `0x005abdf0` (not entered). The low byte indexes the int32 table at `0x00808be4` with no range compare. Measured dwords at indexes 0..3 are 2, 3, 1, 6. That int is pushed.
- Compare returns nonzero: `ScriptEvents_ResolveUnitToken` (not entered), `TheTypedLookup` ecx = 8, third dword `0x4d6`.
  - Object nonzero: index is the byte at `[block + 0x7a]`, same table, no range compare.
  - Object 0: `NameCache_GetOrQuery` at `0x0055f080` (not entered). ecx = `0x00c0e228`. Stack: guid low, guid high, pointer to 8 zero bytes, then three zero dwords. Return 0: push 2.0. Nonzero: the int at `[record + 0x13c]` indexes the same table, no range compare.

## UnitLevel

`UnitLevel` at `0x00517fc0`, catalog name `UnitLevel`, size 404.

One argument. Failure text at `0x008510ac`, `Usage: UnitLevel("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

Token, `ScriptEvents_ResolveUnitToken` (not entered), `TheTypedLookup` ecx = 8, third dword `0x4f3`.

Object 0: `Group_MemberRecordForGuid` (not entered). Nonzero: push the uint16 at `[record + 0x12]`. Zero: push 0.0.

Object nonzero: L is the int at `[block + 0x70]`. Then `push 0x90`, `TheActivePlayerGetter`, `TheTypedLookup` with ecx = `0x10`, edx = the C string at `0x008364b4` (not read by that callee), and the getter's pair plus the leftover `0x90`. Call that result A.

`Unit_C_ReactionTowardUnit` at `0x006061e0` (not entered) is called with ecx = object and A pushed, only when A is nonzero.

- A is nonzero, the reaction eax is <= 1, and the int at `[[A + 0x110] + 0x70]` is <= L - 10: push -1.
- Otherwise `Unit_C_CreatureLevel` at `0x00605620` (not entered), ecx = object. eax == 3: push -1.
- eax != 3: push L, unless all of the following are true: L > 0, A != 0, the byte at `[[A + 0xe68] + 0x1d]` is nonzero, and `Unit_C_FalseIfBlockedOrFriendly` at `0x00606980` (not entered) returns nonzero al when called with ecx = A and the object pushed. Then that byte is capped to `0x64`, converted toward zero by `TheTruncateItCalls` after `fmul` of the float at `0x00808bf4` (`0x40a00000`, 5.0), `fmul` of the float at `0x008029d0` (`0x3c23d70a`), and `fadd` of the float at `0x007ffa24` (`0x3f000000`, 0.5). L minus that eax is pushed, and a result < 1 is stored as 1 first.

## UnitRace

`UnitRace` at `0x00518200`, catalog name `UnitRace`, size 323.

One argument. Failure text at `0x008510c8`, `Usage: UnitRace("unit")`. Failure return 0. Both success paths return 2. Sends no opcode. Stores nothing.

Same `player` compare as `UnitSex` (`SStr_CmpNI`, not entered).

The index is rejected when it is greater than the runtime int at `0x00c0dee4`. The name-cache int is also rejected when it is < 0. The byte paths are zero-extended, so that signed < 0 test does not fire for them. A passing index loads the pointer at `[[0x00c0dee0] + index * 4]`. A 0 pointer pushes two nils.

Nonzero row: `Lua_PushCStringOrNil` at `0x006f3890` (not entered) with edx = the dword at `[row + int_at_0x00c0e080 * 4 + 0x44]`, then again with edx = the dword at `[row + 0x3c]`.

Index source:

- `player`: low byte from `UnitRace_ReturnStoredByte` at `0x005abdd0` (not entered).
- Other token, `TheTypedLookup` ecx = 8, third dword `0x529`, object nonzero: byte at `[block + 0x78]`.
- Object 0: `NameCache_GetOrQuery` (not entered), same ecx and stack shape as `UnitSex`. Return 0: two nils. Nonzero: the int at `[record + 0x138]`.

## UnitClass

`UnitClass` at `0x00518350`, catalog name `UnitClass`, size 323.

One argument. Failure text at `0x008510e0`, `Usage: UnitClass("unit")`. Failure return 0. Success return 2. Sends no opcode. Stores nothing.

Same control flow as `UnitRace` with these measured differences. The limit int is at `0x00c0def8`. The row table pointer is at `0x00c0def4`. `player` uses `UnitClass_ReturnStoredByte` at `0x005abde0` (not entered). The looked-up byte is at `[block + 0x79]`. `TheTypedLookup` third dword is `0x54b`. The name-cache int is at `[record + 0x140]`. The two `Lua_PushCStringOrNil` pointers (not entered) are the dword at `[row + int_at_0x00c0e080 * 4 + 0x14]` and the dword at `[row + 0x38]`.

## UnitResistance

`UnitResistance` at `0x005184a0`, catalog name `UnitResistance`, size 345.

Two arguments. Missing type or a non-number second argument: text at `0x008510fc`, `Usage: UnitResistance("unit", resistanceIndex)`, return 0. The truncated index must be >= 0 and < 7. Outside that, text at `0x0085112c`, `Invalid resistance index in UnitResistance`, return 0. In range, return 4. Sends no opcode.

`ScriptEvents_LookupUnit`. Four locals start at 0. If the object is 0, or bit 3 of the flag dword is clear, push four 0s.

Bit 3 set and the guid pair equals `TheActivePlayerGetter`: `ActivePlayer_SplitIndexedE68` with the truncated index. The four pushed ints are the difference, the R copy (0 if R < 0), eax from `0x005efd40`, and eax from `0x005efda0`. The other R copy is written to a local that is not pushed.

Bit 3 set and the guid pair differs: R is the int at `[block + index * 4 + 0x254]`. If R <= 0 both of the first two pushed ints are 0; otherwise both are R. The last two stay 0.

## UnitStat

`UnitStat` at `0x00518600`, catalog name `UnitStat`, size 516.

Two arguments. Bad type or non-number: text at `0x00851158`, `Usage: UnitStat("unit", statIndex)`, return 0. The truncated int minus 1 must be >= 0 and < 5. Outside that, text at `0x0085117c`, `Invalid stat index in UnitStat`, return 0. In range, return 4. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. If the object is 0 or bit 3 of the flag dword is clear, push four 0.0.

Otherwise, I is that index minus 1.

1. Push the signed int at `[block + I * 4 + 0x240]`.
2. Push that same dword, or 0 if it is < 0.
3. and 4. If the guid pair differs from `TheActivePlayerGetter`, push two 0.0. The function calls the getter again before each of the next two pushes; a later mismatch pushes 0 for that value. On a match, push the int at `[other block + I * 4 + 0xf74]`, then the int at `[other block + I * 4 + 0xf88]`.

## UnitAttackBothHands

`UnitAttackBothHands` at `0x00518810`, catalog name `UnitAttackBothHands`, size 248.

One argument. Failure text at `0x0085119c`, `Usage: UnitAttackBothHands("unit")`. Failure return 0. Success return 4. Sends no opcode. Stores nothing in the object.

`ScriptEvents_LookupUnit`. Four locals start at 0, and those four are pushed, when the object is 0, or when both guid tests fail. The first test is the pair at `[[object + 8] + 0]` and `+ 4` against `TheActivePlayerGetter`. On a mismatch it calls the getter again and compares the dwords at `[block + 0x18]` and `[block + 0x1c]`.

If either test matches, for index 0 and then 1 it calls the code pointer at `[[object] + 0xb0]` with ecx = object. No fixed address, not entered. The stack dwords are the index, then the address of the int pushed first in that pair, then the address of the int pushed second. If the sum of the two ints is < 0, the second int is replaced with the negation of the first. Pushed order is pair 0 then pair 1.

## UnitRangedDamage

`UnitRangedDamage` at `0x00518910`, catalog name `UnitRangedDamage`, size 634.

One argument. Failure text at `0x008511c0`, `Usage: UnitRangedDamage("unit")`. Failure return 0. Success return 6. Sends no opcode. Stores nothing in the object.

`ScriptEvents_LookupUnit`. Object 0: push six 0.0.

Object nonzero:

1. The uint32 at `[block + 0x1e8]`, zero-extended to a qword, `fild`, multiplied by the float at `0x00801360` (`0x3a83126f`).
2. The float at `[block + 0x294]`.
3. The float at `[block + 0x298]`.

If bit 4 of the flag dword is clear, the last three numbers are 0.0, 0.0, and 1.0.

If bit 4 is set, a local index starts at 0. `Player_C_VisibleItemSlot` at `0x005f0d60` (not entered) is called with ecx = object and stack dword `0x11`. Nonzero: the dword at `[returned + 8]` is passed to `ItemStats_GetOrQuery` at `0x0055ba30` (not entered) with ecx = `0x00c0e2a0`, plus a pointer to 8 zero bytes and three zero dwords. Nonzero record: five floats at `[record + 0xb8]` step 4 are compared with the float 0.0 at `0x007ffd74`. The first float that is greater than 0.0 selects the int at `[record + 0xe0 + i * 4]` as the index and stops. If none is greater, the index stays 0.

The last three numbers then follow three separate guid compares with `TheActivePlayerGetter`. A mismatch uses 0, 0, and the float 0.0 at `0x007ffd74`. A match uses the int at `[other block + index * 4 + 0xfd4]`, the int at `[other block + index * 4 + 0xff0]`, and the float at `[other block + index * 4 + 0x100c]`.

## UnitRangedAttack

`UnitRangedAttack` at `0x00518b90`, catalog name `UnitRangedAttack`, size 132.

One argument. Failure text at `0x008511e0`, `Usage: UnitRangedAttack("unit")`. Failure return 0. Success return 2. Sends no opcode. Stores nothing in the object.

`ScriptEvents_LookupUnit`. Two locals start at 0. If the object is nonzero, `ActivePlayer_WriteSkillPairIfBit4` at `0x00612b40` (not entered) is called with ecx = object and the addresses of those two ints. Both ints are pushed even when the object is 0.

## UnitDamage

`UnitDamage` at `0x00518c20`, catalog name `UnitDamage`, size 545.

One argument. Failure text at `0x00851200`, `Usage: UnitDamage("unit")`. Failure return 0. Success return 7. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. Object 0: seven 0.0.

Object nonzero: the floats at `[block + 0x200]`, `[block + 0x204]`, `[block + 0x208]`, and `[block + 0x20c]`. If bit 4 of the flag dword is clear, the last three numbers are 0.0, 0.0, and 1.0.

If bit 4 is set, three guid compares with `TheActivePlayerGetter`. A mismatch uses 0, 0, and the float 0.0 at `0x007ffd74`. A match uses the int at `[other block + 0xfd4]`, the int at `[other block + 0xff0]`, and the float at `[other block + 0x100c]`. These three are not scaled by an index.

## UnitAttackSpeed

`UnitAttackSpeed` at `0x00518e50`, catalog name `UnitAttackSpeed`, size 290.

One argument. Failure text at `0x0085121c`, `Usage: UnitAttackSpeed("unit")`. Failure return 0. Success return 2. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. Object 0: push 0.0, then nil.

Object nonzero: first number is the uint32 at `[block + 0x1e0]`, zero-extended, `fild`, times the float at `0x00801360`.

If bit 4 of the flag dword is clear, the second result is nil. If bit 4 is set: when the dword at `[object + 0x1d38]` is <= `0x10`, both guid halves are 0. When it is > `0x10`, the halves are the dwords at `[[object + 0x1d3c] + 0x80]` and `[[object + 0x1d3c] + 0x84]`. `TheTypedLookup` uses ecx = 2 and third dword `0x634`. A 0 result, or `ItemStats_GetClass` at `0x005d9f30` (not entered) returning anything other than 2, pushes nil. A class eax of 2 pushes the uint32 at `[block + 0x1e4]`, zero-extended, times the same float.

## UnitAttackPower

`UnitAttackPower` at `0x00518f80`, catalog name `UnitAttackPower`, size 308.

One argument. Failure text at `0x0085123c`, `Usage: UnitAttackPower("unit")`. Failure return 0. Success return 3. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. Object 0, or bit 3 of the flag dword clear: three 0.0.

Otherwise F is the float at `[block + 0x284]` plus the float 1.0 at `0x007ff9d8` (`0x3f800000`). The three numbers are `fistp` of F times the signed int at `[block + 0x27c]`, F times the sign-extended int16 at `[block + 0x280]`, and F times the sign-extended int16 at `[block + 0x282]`. This function does not change the FPU control word before `fistp`.

## UnitDefense

`UnitDefense` at `0x00519200`, catalog name `UnitDefense`, size 210.

One argument. Failure text at `0x0085125c`, `Usage: UnitDefense("unit")`. Failure return 0. Success return 2. Sends no opcode. Stores nothing in the object.

`ScriptEvents_LookupUnit`. Two locals start at 0. The same two guid tests as `UnitAttackBothHands` gate a call of the code pointer at `[[object] + 0xac]`, ecx = object, no fixed address, not entered. The stack dwords are the address of the first pushed int, then the address of the second. If their sum is < 0, the second int becomes the negation of the first. Both ints are pushed even when the call is skipped.

## UnitArmor

`UnitArmor` at `0x005192e0`, catalog name `UnitArmor`, size 306.

One argument. Failure text at `0x00851278`, `Usage: UnitArmor("unit")`. Failure return 0. Success return 5. Sends no opcode.

`ScriptEvents_LookupUnit`. Five locals start at 0 and are pushed when the object is 0 or bit 3 of the flag dword is clear.

Bit 3 set and the guid pair matches `TheActivePlayerGetter`: five out pointers are pushed, `Resistances_FlaggedRowIndex` runs and does not pop them, its eax is pushed, and `ActivePlayer_SplitIndexedE68` runs with ecx = object. Pushed order is the difference, the R copy, the other R copy, eax from `0x005efd40`, eax from `0x005efda0`.

Bit 3 set and the guid differs: `Resistances_FlaggedRowIndex` is called with no stack argument. If the int at `[block + that_index * 4 + 0x254]` is <= 0, the first three pushed ints are 0. If it is > 0, the function calls `Resistances_FlaggedRowIndex` again and copies that int into the first three pushed ints. The last two stay 0.

## UnitCharacterPoints

`UnitCharacterPoints` at `0x00519420`, catalog name `UnitCharacterPoints`, size 217.

One argument. Failure text at `0x00851294`, `Usage: UnitCharacterPoints("unit")`. Failure return 0. Success return 2. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. If the object is 0 or bit 4 of the flag dword is clear, push two 0.0.

Otherwise, for offsets `0xe48` and `0xe4c` (the add-4 loop stops at `0xe50`), compare the guid pair with `TheActivePlayerGetter` again. A match pushes the int at `[other block + offset]`. A mismatch pushes 0.

## UnitBuff

`UnitBuff` at `0x00519500`, catalog name `UnitBuff`, size 862.

Arguments are the token and a number. The failure text, used only when the type check or `lua_isnumber` fails, is at `0x008512b8`, `Usage: UnitBuff("unit", index [,raidFilter])`. That failure returns 0. A truncated index minus 1 that is not in `0..0x1f` (unsigned compare against `0x20`) pushes one nil and returns 1. A hit returns 2. A finished scan with no hit returns 1. Sends no opcode. Stores nothing.

`FrameScript_CoerceEnabled` at `0x006f1c10` (not entered) is called with ecx = lua state, edx = 3, and one stack 0. Its eax is the filter flag.

Token, `ScriptEvents_ResolveUnitToken` (not entered), `TheTypedLookup` ecx = 8, third dword `0x6d6`. If that object is 0, or `Object_TestE4Mask1` at `0x00614ea0` (not entered) returns nonzero, the record path is used. Otherwise the block path is used.

Record path: `Group_MemberRecordForGuid` (not entered). A member whose byte at `+ 8` has bit 0 clear fails to one nil. Bit 0 set: ushort base is `record + 0x1a`. No member: `Group_PetRecordForGuid` (not entered); 0 fails to one nil; nonzero uses base `record + 0x64`. Slots 0 through `0x1f` read a uint16 at `[base + slot * 2]`. The slot counts only when the uint16 as a signed int is <= the runtime int at `0x00c0d78c`, the pointer at `[[0x00c0d788] + id * 4]` is nonzero, `Player_C_UnitAuraListed` at `0x00519860` (not entered) returns nonzero al with ecx = that row, and either the filter flag is 0 or `UnitBuff_PassesFilter` at `0x004b3870` (not entered) returns nonzero with ecx = the dword at `[row + 0]`. The Nth counted slot, N = truncated index minus 1, is the hit. Other counted slots are skipped.

Block path: if bit `0x1b` of the uint32 at `[block + 0xa0]` is clear, `push 0x90`, `TheActivePlayerGetter`, `TheTypedLookup` ecx = `0x10` with that pair. A 0 result is one nil. Nonzero: `Unit_C_Return1IfReactionGe4` at `0x006066f0` (not entered), ecx = that object, the unit pushed. al == 0 is one nil. al nonzero and the OR of the dwords at `[that block + 0x10]` and `[that block + 0x14]` nonzero is one nil. Bit `0x1b` set skips those checks. The scan then walks 32 dwords at `[block + 0xa4]` through `[block + 0x120]`. A dword <= 0 is skipped. A positive id uses the same row, aura-listed, and filter tests as the record path. It also requires `((byte at [block + 0x164 + (S >> 1)]) >> ((S & 1) << 2)) & 0xe` to be nonzero, where S is the 0-based slot. The negative-modulo arm of that shift is in the function and is not taken while S only increments from 0.

On a hit, the int at `[row + 0x1d4]` must be >= 0, <= the runtime int at `0x00c0d7f0`, and the pointer at `[[0x00c0d7ec] + that * 4]` must be nonzero. Success: `Lua_PushCStringOrNil` (not entered) with edx = the dword at `[that pointer + 4]`. The record path then pushes 1.0. The block path pushes `(byte at [block + 0x1ac + S]) + 1` as a zero-extended byte. If the icon checks fail: nil, then 0.0, return 2.

## UnitDebuff

`UnitDebuff` at `0x005198f0`, catalog name `UnitDebuff`, size 928.

Same argument check as `UnitBuff`. Failure text at `0x008512e8`, `Usage: UnitDebuff("unit", index [,raidFilter])`, return 0. Let T be the truncated number and N = T - 1. N + `0x20` must be >= `0x20` and < `0x30`, so T is 1..16. Outside that, one nil, return 1. A hit returns 3. A finished scan returns 1. Sends no opcode. Stores nothing.

`FrameScript_CoerceEnabled` (not entered) is the same call as `UnitBuff`. Token lookup uses `TheTypedLookup` ecx = 8 and third dword `0x72e`. The record-versus-block split is the same `Object_TestE4Mask1` test (not entered). The record base is the same (`+ 0x1a` or `+ 0x64`) and the member bit-0 test is the same. Record slots run from `0x20` through `0x2f`, uint16 at `[base + slot * 2]`. There is no bit-`0x1b` gate and no reaction check on the block path.

Block slots are the 16 dwords at `[block + 0x124]` through `[block + 0x160]`, with S starting at `0x20`. The same `> 0`, row bound `0x00c0d78c`, table `0x00c0d788`, nibble test, and `Player_C_UnitAuraListed` (not entered) apply. The filter, when the flag is nonzero, is `UnitDebuff_IdInList` at `0x004b3920` (not entered) with ecx = the int at `[row + 0x10]`.

On a hit, a third pointer starts at 0. If the int at `[row + 0x10]` is > 0, <= the runtime int at `0x00c0d840`, `[[0x00c0d83c] + that * 4]` is nonzero, and the dword at `[that + 0x28]` is nonzero, the third pointer is the dword at `[that + 0x2c]`. The icon checks match `UnitBuff`. Success pushes that C string, then the count. The record path's count is 1.0. The block path's count is `(byte at [block + 0x1ac + S]) + 1`. A nonzero third pointer is pushed with `Lua_PushCStringOrNil` (not entered); a 0 third pointer pushes nil. Icon failure pushes nil, 0.0, and nil, and still returns 3.

## UnitIsTapped

`UnitIsTapped` at `0x00519c90`, catalog name `UnitIsTapped`, size 108.

One argument. Failure text at `0x00851318`, `Usage: UnitIsTapped("unit")`. Failure return 0. Success return 1. Sends no opcode. Stores nothing.

`ScriptEvents_LookupUnit`. Object nonzero and bit 2 of the byte at `[block + 0x224]` set (`test` mask 4): push 1.0. Else nil.

Not entered: 0x00464870, 0x00496400, 0x00496420, 0x004b3870, 0x004b3920, 0x00515970, 0x00519860, 0x0055ba30, 0x0055f080, 0x005abdd0, 0x005abde0, 0x005abdf0, 0x005d9f30, 0x005efd40, 0x005efda0, 0x005f0d60, 0x00605620, 0x00605f30, 0x006061e0, 0x006066f0, 0x00606980, 0x00612b40, 0x00614ea0, 0x0064a4c0, 0x006f1c10, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3890, 0x006f4940
