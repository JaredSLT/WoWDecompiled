# Animation

WoW.exe 1.12.1.5875. Ids stay numeric. Offsets below are unnamed. The clear of -1 and the blend that follows it are already written on [Animation ids](../re7-anim.md) and [Animation blend](../re8-anim.md). This chapter does not restate those formulas. Step-up results stay 0, 1, and 2.

The blend quotient and the remainder inside `0x005fe2f0` are stored. Their arithmetic is not restated. The float at `0x007ffd74` is 0.0. Those bits are `0x00000000`.

## State

`0x005fe2f0` takes one id. It returns void. It reads no packet. There is no failure return. An early return stores nothing further unless that step says it does.

Dwords on `this`: `+0xe4`, `+0xdc`, `+0xd8`, `+0xd64`, `+0xd58`, `+0x9e8`, `+0xd5c`, `+0xd60`, `+0xd20`, `+0xd40`. `+0xd8` must be nonzero to continue. `+0xdc` may be 0. The low byte of `+0xd58` is tested apart from the dword. One saved copy of the `+0xd58` dword is tested later.

The dword at `+0x110` is a pointer. The steps read that pointer `+0x40` and `+0x228`. The dword at `+0x118` is a pointer. The steps read that pointer `+0x40`. The dword at `+0xa4c` is a pointer. The steps read that pointer `+0x18`.

The pointer at `*this + 0x98` is called. The pointer at `*this + 0xa4` is called. These are offsets. They are not a vtable.

`Unit_C_FillThreeAnimSlots` fills three local slots. That function was not entered. The steps name a first local, a second slot id, a third local, a third slot id, a first command slot, a third command slot, a third-slot flag, a first-slot flag, a local flag, a second flag, a local `0x20` flag, and a local `0x40` flag. No other slot field is stated.

`0x00614210` walks nodes from `this+0xb4`. The next pointer is the node `+0x8c`. The pointer at the node `+0x1c` is compared as a dword. The row tables are `DAT_00c0d788`, `DAT_00c0d78c`, `DAT_00c0d74c`, and `DAT_00c0d750`.

`0x0060ea30` reads the playing id through a callee that was not entered, then the dword at `(this+0x118)+0x40`.

## Steps

`0x00614e90` returns the dword at `this+0xe4` masked with 4. No store. No failure return.

`0x00614ef0` returns the dword at its argument `+0xe4` masked with 2. No store. No failure return. `0x005fe2f0` calls it for the second early gate.

`0x00614eb0` takes the dword at `+0xdc`. If that is 0, it takes the dword at `+0xd8`. Either still 0 returns 0. Otherwise `CM2Model_RequireLoadedChildren(0, 0)` (not entered) nonzero returns 1, and zero returns 0. No store.

`0x00614210` returns void. No failure return. No compare with `0x1a`.

1. Return if the second argument is negative, if it is greater than `DAT_00c0d78c`, if the pointer at `DAT_00c0d788+index*4` is 0, or if `Unit_BloodRowPtrOrAlt1d0` (not entered) returns 0.
2. The third argument selects a uint32 on that row. 0 uses `+8`. 1 uses `+0xc`. 2 and 3 use `+0x10`. 4 uses `+4`. Any other value returns.
3. The selected index must be greater than or equal to 0 and less than or equal to `DAT_00c0d750`. Cases 1 and 4 return when the index is negative or greater than `DAT_00c0d750`. Cases 0, 2, and 3 skip the walk unless the index is in that same range.
4. The row pointer is `DAT_00c0d74c+index*4`. A null pointer skips the walk.
5. Walk nodes from `this+0xb4`, next at node `+0x8c`. The pointer at node `+0x1c` must be nonzero. Its first dword is compared with the first dword of the selected row. Equal calls `CEffect_Finish` (not entered).

`0x0060ea30` returns void. No failure return.

1. `Unit_C_CurrentAnimIdOrMinus1` (not entered), then `Unit_C_IsDeathAnim` (not entered). A nonzero death test returns with no play.
2. Otherwise the mask is the dword at `(this+0x118)+0x40` bit `0x200000`. The bit clear calls `Unit_C_PlayAnimIdOrStorePending` with id 1. The bit set calls it with id `0x83`. The expression is `((-((bit != 0) & 0x82)) + 1)`.

`0x005fe2f0`, in order. Predicate and command callees named here were not entered.

1. `Object_TestE4Mask4` returns 0, or `Movement_C_Bit1AtE4` returns nonzero. Return.
2. The dword at `+0xdc`, or if that is 0 the dword at `+0xd8`, is 0. Return.
3. The dword at `+0xd8` is 0. Return. `+0xd8` must be nonzero. `+0xdc` may be 0.
4. Either of two `CM2Model_RequireLoadedChildren(0, 0)` calls returns 0. If the id is `-1`, return. Otherwise store the id at `+0xd64` and return.
5. Both loads nonzero: store `-1` at `+0xd64`.
6. The dword at the pointer `+0x110` plus `0x40` is less than 1, and `Unit_C_IsDeathAnim` of the id is 0. Return.
7. Bits `0xc0000` of the dword at `+0xd58` are set. Return.
8. Bit `0x2000` of that dword is set and the id is not a death anim. Return.
9. Id `0x39` or `0x3a`. Call the pointer at `*this + 0x98` with `(0, 0)` and with `(1, 0)`. Both zero store `0x76` as the id. Otherwise `UnitCombat_C_BytesMatchSpecial` nonzero makes the id `0x3a`, and zero leaves it `0x39`.
10. `Unit_C_FillThreeAnimSlots` fills three local slots. If the third slot id is `-1`, the following id uses the second slot id. Bit `0x20` of the low byte at `+0xd58`, and `Unit_C_IsMeleeCombatAnim` nonzero, and a second melee test nonzero: a zero high dword stores `-1`, otherwise stores the dword at `+0xd5c`. Call `Opcode` with that value and `0x40000000`, store the id at `+0xd60`, and return. If that melee gate fails, store `-1` at `+0xd60`. If the dword at `+0xd20` is nonzero, `Unit_StampBothSwingsIfSet` runs and that dword is stored 0.
11. The blend scalar starts at 1.0. When the sequence float is above the float at `0x007ffd74` and `Unit_C_IsLocomotionAnim` is nonzero, a travel-speed quotient is stored in the scalar. When a second sequence float is above that same global and the following dword is nonzero, a remainder is stored.
12. The scalar is then replaced. Bit `0x30` of the low byte at `+0x9e8`, or bits `0x1800` of the dword at `+0xd58`, stores the float the listing prints as `1.4013e-45`. Otherwise the scalar becomes 0.0.
13. A local flag starts true. It becomes false when the dword at the pointer `+0x110` plus `0x228` is 0 and bit `0x400` of `+0xd58` is clear.
14. A second flag becomes true only when bit `0x20` of the saved `+0xd58` dword is nonzero and this conjunction is false: (`Unit_C_AnimIdPassesPlayGate` is 0, or bits `0x1800` of `+0xd58` are clear and bits `0x20003f` of `+0x9e8` are clear and the pointer at `*this + 0xa4` returns 0) and (`Unit_C_IsJumpAnim` is 0, or both `Unit_C_IsMeleeCombatAnim` and `Unit_C_IsReadyWeaponAnim` are 0) and (`Unit_C_IsMeleeCombatAnim` is 0, or bit `0x2000` of the dword at the pointer `+0x118` plus `0x40` is clear) and (the first flag is false, or bits `0x20000f` of `+0x9e8` are clear).
15. `Unit_C_IsJumpEndOrLandAnim` nonzero forces the second flag false. The second flag is also forced false when the first flag is true or `Guid_ReadQword` is nonzero, and the replaced scalar is not 0.0, and bits `0xc` of the byte at the pointer `+0x118` plus `0x40` are clear. `Unit_C_IsSpecialAttackAnim`, or a death anim, or bit `0x20000` of `+0xd58`, forces the second flag false, clears the local `0x20` flag, and sets the local `0x40` flag to 1.
16. When `+0xdc` is nonzero: a state-or-move anim copies the current slot onto the first local; a non-state anim that passes the play gate copies it onto the third local. If the second slot id is not `0x5b`, the first command slot id becomes `0x5b`, the next dword becomes `0xffffffff`, the next becomes 0, and the next dword is the immediate `0x3f800000`. The later id tests are skipped.
17. When `+0xdc` is 0 and the id is `0x3d`, the third-slot command flag is set and the current slot is copied onto the third local. On the arm where the second flag is true, the id is not `0x3d`, and the anim is melee, ready-weapon, spell-cast, ready-spell, or the dword at `+0xd40` equals 2: if it is also not locomotion, not ready-weapon, and not id 0, the current slot is copied onto the third local. Bit `0x200000` of `+0x9e8` with the low nibble 0 then writes id `0x29` into the first command slot, with `0xffffffff`, 0, and `0x3f800000`. Id `0x45` is only a compare on the emote arm: an emote that is not `0x45` still sets the third-slot flag. The other arms copy among the same three locals.
18. If the pointer at `+0xa4c` is nonzero and the dword at its `+0x18` has bit 4 clear and bit `0x200` set, or the dword at `+0x9e8` has bits `0x40000800`: `M2Model_FillSequenceInfo` on the first and third command slots when the id is not `-1`. A zero result dword replaces that id with `0xc1`.
19. A later special-attack, death, or bit `0x20000` of `+0xd58` copies the current slot onto the first command slot, clears the third-slot flag, and sets the first-slot flag. `Unit_C_CopyFlaggedChildAnim` nonzero with a nonzero local flag sets the third-slot flag and the first command flag. Bit `0x10` of the saved `+0xd58` dword, with `+0xdc` nonzero, a changed first child id, and that id not `-1`, calls `CommandOpcode`. A nonzero third-slot flag calls `Unit_C_CommandAnimAndOrD58` with the third local, the third filled id, 1, and the substituted id. A nonzero first-slot flag calls it with the first local, the second filled id, and 0. Then `Unit_C_ApplySheathFromCurrentAnim`.

## Constants

Masks on `+0xe4`: 4 at `0x00614e90`, 2 at `0x00614ef0`.

`+0xd58`: `0xc0000`, `0x2000`, low-byte `0x20`, low-byte `0x30`, `0x1800`, `0x400`, `0x20000`, `0x10`. `+0x9e8`: low-byte `0x30`, `0x20003f`, `0x20000f`, `0x200000`, low nibble 0, `0x40000800`. Pointer `+0x118` plus `0x40`: `0x2000`, byte bits `0xc`, and in `0x0060ea30` the bit `0x200000`. Pointer `+0xa4c` plus `0x18`: bit 4 and bit `0x200`. Pointer `+0x110`: `+0x40` compared with 1, and `+0x228`.

Ids in `0x005fe2f0`: `-1`, `0x39`, `0x3a`, `0x76`, `0x5b`, `0x3d`, `0x29`, `0x45`, `0xc1`, and 0. `0x0060ea30` plays 1 or `0x83`.

The command-slot immediate is `0x3f800000`. The other command dwords in that store are `0xffffffff` and 0. `Opcode` is called with `0x40000000`. The replaced scalar is the printed float `1.4013e-45`, or 0.0. The scalar before that replace starts at 1.0. The float at `0x007ffd74` is 0.0 (bits `0x00000000`).

`0x00614210` bounds are `DAT_00c0d78c` and `DAT_00c0d750`. Row fields are `+8`, `+0xc`, `+0x10`, and `+4`. The third argument compared above 4 returns. There is no compare with `0x1a`.

## Unknown

The second melee test has no address. `Opcode`, `UnitCombat_C_BytesMatchSpecial`, `CM2Model_RequireLoadedChildren`, `Unit_C_CurrentAnimIdOrMinus1`, `Unit_C_IsDeathAnim`, `Unit_C_FillThreeAnimSlots`, `Unit_C_IsMeleeCombatAnim`, `Unit_StampBothSwingsIfSet`, `Unit_C_IsLocomotionAnim`, `Unit_C_AnimIdPassesPlayGate`, `Unit_C_IsJumpAnim`, `Unit_C_IsReadyWeaponAnim`, `Unit_C_IsJumpEndOrLandAnim`, `Guid_ReadQword`, `Unit_C_IsSpecialAttackAnim`, `M2Model_FillSequenceInfo`, `Unit_C_CopyFlaggedChildAnim`, `CommandOpcode`, `Unit_C_CommandAnimAndOrD58`, `Unit_C_ApplySheathFromCurrentAnim`, `Unit_BloodRowPtrOrAlt1d0`, and `CEffect_Finish` were not entered. The gate list does not pair those names with the addresses below.

Not entered: `0x0047bf60`, `0x005fc390`, `0x005fcbb0`, `0x005fcc10`, `0x005fced0`, `0x005fda90`, `0x005fdb50`, `0x005fdba0`, `0x005fde40`, `0x005fde60`, `0x005fde80`, `0x005fdf80`, `0x005fe1f0`, `0x005fec40`, `0x005fec60`, `0x005fec80`, `0x005fed70`, `0x005fed90`, `0x005fee80`, `0x0060e550`, `0x006203e0`, `0x006ec1e0`, `0x007103d0`, `0x00711a20`, `0x00711fe0`, `0x007121a0`, `0x007127f0`, `0x007c4c90`, `0x007ffd74`.

## Functions

| Address | Catalog name | Size |
|---|---|---:|
| `0x00614e90` | `Object_TestE4Mask4` | 10 |
| `0x00614ef0` | `Movement_C_Bit1AtE4` | 10 |
| `0x00614eb0` | `UnitVis_ModelLoadedAtDcOrD8` | 58 |
| `0x00614210` | `Object_C_FinishSpellKitPhase` | 181 |
| `0x0060ea30` | `Unit_C_StandAnimUnlessDeath` | 56 |
| `0x005fe2f0` | `Unit_C_PlayAnimIdOrStorePending` | 2370 |

`Movement_C_Bit1AtE4` is not in the manifest. The blend entry `0x007121a0` was not entered. Its formulas stay on [Animation blend](../re8-anim.md) and [Animation ids](../re7-anim.md).
