# anim-gates

Ids stay numeric. The blend quotient and the remainder are stored; their arithmetic is not restated. The float at `0x007ffd74` was not read.

## Object_TestE4Mask4

`Object_TestE4Mask4` at `0x00614e90`, catalog name `Object_TestE4Mask4`, size 10. Returns the dword at `this+0xe4` masked with 4. No store. No failure return.

## Movement_C_Bit1AtE4

`Movement_C_Bit1AtE4` at `0x00614ef0`, catalog name `Movement_C_Bit1AtE4`, size 10. Not in the manifest. `Unit_C_PlayAnimIdOrStorePending` calls it for the second early gate. Returns the dword at the argument `+0xe4` masked with 2. No store. No failure return.

## UnitVis_ModelLoadedAtDcOrD8

`UnitVis_ModelLoadedAtDcOrD8` at `0x00614eb0`, catalog name `UnitVis_ModelLoadedAtDcOrD8`, size 58. Takes the dword at `+0xdc`. If that is 0, takes the dword at `+0xd8`. Either still 0 returns 0. Otherwise `CM2Model_RequireLoadedChildren(0, 0)` (not entered) nonzero returns 1, and zero returns 0. No store.

## Object_C_FinishSpellKitPhase

`Object_C_FinishSpellKitPhase` at `0x00614210`, catalog name `Object_C_FinishSpellKitPhase`, size 181. Returns void. No failure return. No compare with `0x1a`.

Returns immediately if the second argument is negative, if it is greater than `DAT_00c0d78c`, if the pointer at `DAT_00c0d788+index*4` is 0, or if `Unit_BloodRowPtrOrAlt1d0` (not entered) returns 0.

The third argument selects a uint32 on that row. 0 uses `+8`. 1 uses `+0xc`. 2 and 3 use `+0x10`. 4 uses `+4`. Any other value returns. The selected index must be greater than or equal to 0 and less than or equal to `DAT_00c0d750`. Cases 1 and 4 return when the index is negative or greater than `DAT_00c0d750`. Cases 0, 2, and 3 skip the walk unless the index is in that same range. The row pointer is `DAT_00c0d74c+index*4`. A null pointer skips the walk.

Walks nodes from `this+0xb4`, next at node `+0x8c`. The pointer at node `+0x1c` must be nonzero. Its first dword is compared with the first dword of the selected row. Equal calls `CEffect_Finish` (not entered).

## Unit_C_StandAnimUnlessDeath

`Unit_C_StandAnimUnlessDeath` at `0x0060ea30`, catalog name `Unit_C_StandAnimUnlessDeath`, size 56. Returns void. No failure return.

`Unit_C_CurrentAnimIdOrMinus1` (not entered) then `Unit_C_IsDeathAnim` (not entered). A nonzero death test returns with no play. Otherwise the mask is the dword at `(this+0x118)+0x40` bit `0x200000`. The bit clear calls `Unit_C_PlayAnimIdOrStorePending` with id 1. The bit set calls it with id `0x83`. The expression is `((-((bit != 0) & 0x82)) + 1)`.

## Unit_C_PlayAnimIdOrStorePending

`Unit_C_PlayAnimIdOrStorePending` at `0x005fe2f0`, catalog name `Unit_C_PlayAnimIdOrStorePending`, size 2370. Returns void. No failure return. Reads no packet. Predicate and command callees named below were not entered.

Gates, in order. An early return stores nothing further unless that step says so.

1. `Object_TestE4Mask4` returns 0, or `Movement_C_Bit1AtE4` returns nonzero. Return.
2. The dword at `+0xdc`, or if that is 0 the dword at `+0xd8`, is 0. Return.
3. The dword at `+0xd8` is 0. Return. `+0xd8` must be nonzero. `+0xdc` may be 0.
4. Either of two `CM2Model_RequireLoadedChildren(0, 0)` calls returns 0. If the id is `-1`, return. Otherwise store the id at `+0xd64` and return.
5. Both loads nonzero: store `-1` at `+0xd64`.
6. The dword at the pointer `+0x110` plus `0x40` is less than 1, and `Unit_C_IsDeathAnim` of the id is 0. Return.
7. Bits `0xc0000` of the dword at `+0xd58` are set. Return.
8. Bit `0x2000` of that dword is set and the id is not a death anim. Return.
9. Id `0x39` or `0x3a`. Calls the pointer at `*this + 0x98` with `(0, 0)` and with `(1, 0)`. Both zero store `0x76` as the id. Otherwise `UnitCombat_C_BytesMatchSpecial` nonzero makes the id `0x3a`, and zero leaves it `0x39`.

`Unit_C_FillThreeAnimSlots` fills three local slots. If the third slot id is `-1`, the following id uses the second slot id. Bit `0x20` of the low byte at `+0xd58`, and `Unit_C_IsMeleeCombatAnim` nonzero, and a second melee test nonzero: a zero high dword stores `-1`, otherwise stores the dword at `+0xd5c`. Calls `Opcode` with that value and `0x40000000`, stores the id at `+0xd60`, and returns. If that melee gate fails, stores `-1` at `+0xd60`. If the dword at `+0xd20` is nonzero, `Unit_StampBothSwingsIfSet` runs and that dword is stored 0.

The blend scalar starts at 1.0. When the sequence float is above the float at `0x007ffd74` and `Unit_C_IsLocomotionAnim` is nonzero, a travel-speed quotient is stored in the scalar. When a second sequence float is above that same global and the following dword is nonzero, a remainder is stored. Those expressions are not restated.

The scalar is then replaced. Bit `0x30` of the low byte at `+0x9e8`, or bits `0x1800` of the dword at `+0xd58`, stores the float the listing prints as `1.4013e-45`. Otherwise the scalar becomes 0.0.

A local flag starts true. It becomes false when the dword at the pointer `+0x110` plus `0x228` is 0 and bit `0x400` of `+0xd58` is clear. A second flag becomes true only when bit `0x20` of the saved `+0xd58` dword is nonzero and this conjunction is false: (`Unit_C_AnimIdPassesPlayGate` is 0, or bits `0x1800` of `+0xd58` are clear and bits `0x20003f` of `+0x9e8` are clear and the pointer at `*this + 0xa4` returns 0) and (`Unit_C_IsJumpAnim` is 0, or both `Unit_C_IsMeleeCombatAnim` and `Unit_C_IsReadyWeaponAnim` are 0) and (`Unit_C_IsMeleeCombatAnim` is 0, or bit `0x2000` of the dword at the pointer `+0x118` plus `0x40` is clear) and (the first flag is false, or bits `0x20000f` of `+0x9e8` are clear). `Unit_C_IsJumpEndOrLandAnim` nonzero forces the second flag false. The second flag is also forced false when the first flag is true or `Guid_ReadQword` is nonzero, and the replaced scalar is not 0.0, and bits `0xc` of the byte at the pointer `+0x118` plus `0x40` are clear. `Unit_C_IsSpecialAttackAnim`, or a death anim, or bit `0x20000` of `+0xd58`, forces the second flag false, clears the local `0x20` flag, and sets the local `0x40` flag to 1.

When `+0xdc` is nonzero: a state-or-move anim copies the current slot onto the first local; a non-state anim that passes the play gate copies it onto the third local. If the second slot id is not `0x5b`, the first command slot id becomes `0x5b`, the next dword becomes `0xffffffff`, the next becomes 0, and the next dword is the immediate `0x3f800000`. The later id tests are skipped.

When `+0xdc` is 0 and the id is `0x3d`, the third-slot command flag is set and the current slot is copied onto the third local. On the arm where the second flag is true, the id is not `0x3d`, and the anim is melee, ready-weapon, spell-cast, ready-spell, or the dword at `+0xd40` equals 2: if it is also not locomotion, not ready-weapon, and not id 0, the current slot is copied onto the third local. Bit `0x200000` of `+0x9e8` with the low nibble 0 then writes id `0x29` into the first command slot, with `0xffffffff`, 0, and `0x3f800000`. Id `0x45` is only a compare on the emote arm: an emote that is not `0x45` still sets the third-slot flag. The other arms copy among the same three locals.

If the pointer at `+0xa4c` is nonzero and the dword at its `+0x18` has bit 4 clear and bit `0x200` set, or the dword at `+0x9e8` has bits `0x40000800`: `M2Model_FillSequenceInfo` on the first and third command slots when the id is not `-1`. A zero result dword replaces that id with `0xc1`.

A later special-attack, death, or bit `0x20000` of `+0xd58` copies the current slot onto the first command slot, clears the third-slot flag, and sets the first-slot flag. `Unit_C_CopyFlaggedChildAnim` nonzero with a nonzero local flag sets the third-slot flag and the first command flag. Bit `0x10` of the saved `+0xd58` dword, with `+0xdc` nonzero, a changed first child id, and that id not `-1`, calls `CommandOpcode`. A nonzero third-slot flag calls `Unit_C_CommandAnimAndOrD58` with the third local, the third filled id, 1, and the substituted id. A nonzero first-slot flag calls it with the first local, the second filled id, and 0. Then `Unit_C_ApplySheathFromCurrentAnim`.

Not entered: 0x0047bf60, 0x005fc390, 0x005fcbb0, 0x005fcc10, 0x005fced0, 0x005fda90, 0x005fdb50, 0x005fdba0, 0x005fde40, 0x005fde60, 0x005fde80, 0x005fdf80, 0x005fe1f0, 0x005fec40, 0x005fec60, 0x005fec80, 0x005fed70, 0x005fed90, 0x005fee80, 0x0060e550, 0x006203e0, 0x006ec1e0, 0x007103d0, 0x00711a20, 0x00711fe0, 0x007121a0, 0x007127f0, 0x007c4c90, 0x007ffd74
