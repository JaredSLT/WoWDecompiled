# Animation ids

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. AnimationData on this install is 208 rows, ids 0 through 207. The integer 208 is not a row. 0x005fd8b0 writes 208 as the selector's starting result, and 0x005fd9e0 plays a result only when it is not 208. Equal to 208 means keep the animation already playing. Unit plus 0xd64 is the last id the selector committed. Unit plus 0xd68 is a second copy. The id currently playing is the dword at bone-block stride 0x118, offset 0xf8. Names below are the AnimationData name for an id this executable compares or stores. A function opened only as decompiled C is not restated.

## Predicates

A hit returns 1. Every other id returns 0. The death predicate 0x005fda90 covers ids 1 through 132 and was checked in the image: only 1 Death, 6 Dead, 131 Drown, and 132 Drowned return 1.

| Function | Ids that return 1 |
|---|---|
| 0x005fda90 | 1 Death, 6 Dead, 131 Drown, 132 Drowned |
| 0x005fcc10 | 10 CombatCritical, 16 AttackUnarmed, 17 Attack1H, 18 Attack2H, 19 Attack2HL, 20 ParryUnarmed, 21 Parry1H, 22 Parry2H, 23 Parry2HL, 24 ShieldBlock, 30 Dodge, 36 Block, 57 Special1H, 58 Special2H, 59 ShieldBash, 85 Attack1HPierce, 86 Attack2HLoosePierce, 87 AttackOff, 88 AttackOffPierce, 95 Kick, 117 AttackUnarmedOff, 118 SpecialUnarmed |
| 0x005fcbb0 | 2 Spell, 32 SpellCast, 33 SpellCastArea, 53 SpellCastDirected, 54 SpellCastOmni |
| 0x0060d600 | the same five spell ids, applied to the current id. No call site and no pointer to this function were found |
| 0x005fccb0 | the spell five, plus 46 AttackBow, 49 AttackRifle, and 107 AttackThrown |
| 0x005fde60 | 25 ReadyUnarmed through 29 ReadyBow |
| 0x005fde40 | 51 ReadySpellDirected, 52 ReadySpellOmni |
| 0x005fcfb0 | 46 AttackBow, 105 LoadBow, 109 HoldBow |
| 0x005fcfd0 | 49 AttackRifle, 106 LoadRifle, 110 HoldRifle |
| 0x005fcf90 | 107 AttackThrown, 111 HoldThrown, 112 LoadThrown |
| 0x005fed70 | 37 JumpStart, 38 Jump, 39 JumpEnd, 187 JumpLandRun |
| 0x005fee80 | 4 Walk, 5 Run, 11 ShuffleLeft, 12 ShuffleRight, 13 Walkbackwards, 37 JumpStart, 38 Jump, 39 JumpEnd, 42 Swim, 43 SwimLeft, 44 SwimRight, 45 SwimBackwards, 135 Fly, 143 Sprint, 187 JumpLandRun |
| 0x005fced0 | 60 EmoteTalk through 74 EmoteRoar, skipping 75, then 76 EmoteKiss through 78 EmoteChicken, skipping 79, then 80 EmoteApplaud through 84 EmotePoint, 113 EmoteSalute, 136 EmoteWorkNoSheathe, 137 EmoteStunNoSheathe, 138 EmoteUseStandingNoSheathe, 178 DruidBearMaul, 185 EmoteYes, 186 EmoteNo, 195 EmoteTrain |
| 0x0060b6e0 | 16 AttackUnarmed, 20 ParryUnarmed, 25 ReadyUnarmed, 117 AttackUnarmedOff, 118 SpecialUnarmed |

0x005fce6d returns 0 when the emote, spell, thrown, bow, or rifle predicate hits, or when unit plus 0xd58 has bit 0x2 or bit 0x4. Otherwise it returns 1. Id 125 is not in any of these predicates.

## Locomotion

The ground choice is 0x005fd100. It runs when the low nibble of unit plus 0x9e8 is nonzero, unit plus 0xd58 has bits 0x70 set, and the request has bit 4. Swim bit 0x200000 and a fly child are excluded from the ground ids. Backward, movement bit 2, stores 13. Stealth, display plus 0x213 bit 2, stores 119 StealthWalk. Speed from 0x007c4c90 of 0 at or above the float 11.0 at 0x0080c484 stores 143 Sprint. Speed above twice the walk speed at unit plus 0xa30, and still below 11.0, stores 5 Run. The remaining ground case stores 4 Walk.

Swim bit 0x200000 in that function stores 42 Swim when bits 0x3c are clear and bit 2 is clear, 45 SwimBackwards when bit 2 is set, 43 SwimLeft when bit 4 is set, and 44 SwimRight when bit 4 is clear. Bits 0x30 set on that swim dword store 41 SwimIdle. 0x005fd830 also stores 41 when unit plus 0xd58 bit 4 is clear and the swim bit is set, stores 120 StealthStand when the swim bit is clear and the stealth bit is set, stores 0 Stand when both are clear and the idle flags word lacks mask 0x40000800, and stores 193 Hover when that mask is set. 0x005fd100 stores 135 Fly when a child at movement plus 0xa4 passes its flag test. 0x005fd3f0 stores 11 ShuffleLeft or 12 ShuffleRight from the strafe bits. The walk, run, swim, and hover results already summarized in [Simulation](simulation.md) match these stores.

## Death, sit, sleep, kneel

0x0060ea30 plays 1 Death when the death predicate of the current id is 0 and movement flag bit 0x200000 is clear, and plays 131 Drown when that bit is set. 0x005fcff0 stores 6 Dead or 132 Drowned from the same bit when the request has bit 1. 0x005fd550 stand-state 7 builds that same 6-or-132 value.

Stand-state changes in 0x005fd550, when the request has bit 0x100:

| Stand state | Prior state at unit plus 0xc1c | Id stored |
|---:|---|---|
| 1 | 0 | 96 SitGroundDown |
| 1 | nonzero | 97 SitGround |
| 0 | 1 | 98 SitGroundUp |
| 3 | 0 | 99 SleepDown |
| 3 | nonzero | 100 Sleep |
| 0 | 3 | 101 SleepUp |
| 4 | any | 102 SitChairLow |
| 5 | any | 103 SitChairMed |
| 6 | any | 104 SitChairHigh |
| 8 | 0 | 114 KneelStart |
| 8 | nonzero | 115 KneelLoop |
| 0 | 8 | 116 KneelEnd |

96, 97, 99, 100, 114, and 115 are stored only when the built id is not 208. 98, 102, 103, and 104 skip that compare. 0x005fc3f0 replays the loop id while the stand state still matches, and plays the matching up id when it does not. A built follow-up of 208 recomputes instead.

0x005fd050 stores 201 Submerge when the stand state becomes 9 and 202 Submerged when it stays 9, and stores 127 Birth when the stand state leaves 9, each only when 0x00711960 accepts the id and the request has bit 2.

## Finished animation

0x005fc3f0 is the finished-id handler. Its default slot calls 0x005fd9e0 with argument -1. The prologue 0x005fc920 sets unit plus 0xd68 to -1 when it equals the finished id. Finished 1 and 131 call 0x006005d0. Finished 192 LiftOff and 200 Land clear unit plus 0xd58 bit 0x40000. Finished 121 Knockdown clears bit 0x80000. A finished 50 Loot stores a replay of 188 LootHold. A finished 188 replays 188 when 0x006126b0 is nonzero. 0x005ff580 plays 189 LootUp when the current id is 188. 0x005fd260 stores 50 only when the current id is neither 188 nor 50.

0x005fdba0 forces the armed rate to 1.0 when the death predicate hits, ORs bit 0x40000 while arming 192 or 200, and clears the variation field when the armed id is 0 and the mount and sheath tests allow it. 0x005fe2f0 writes 91 Mount, variation -1, and rate 1.0 when the slot id it is holding is not already 91. It sets its working id to 193 Hover when unit plus 0x9e8 has mask 0x40000800 or the byte at the pointer unit plus 0xa4c, offset 0x18, has bit 0x200. It stores 118 SpecialUnarmed when the requested id is 57 or 58 and both item virtuals at plus 0x98 return empty. It skips the slot copy when the requested id is 0 after the locomotion and ready predicates have both missed.

## Weapon subclass

Item class 2 selects the ready id in 0x005fcdc0 and the parry id in 0x0060ec00. A missing item, a class other than 2, a subclass above 17, or subclass 2, 3, 9, or 16 yields ready 25 ReadyUnarmed and parry 20 ParryUnarmed. The other class-2 subclasses:

| Subclass bytes | Ready | Parry |
|---|---:|---:|
| 0, 4, 7, 11, 14, 15 | 26 Ready1H | 21 Parry1H |
| 13 | 26 Ready1H | 20 ParryUnarmed |
| 1, 5, 8, 12 | 27 Ready2H | 22 Parry2H |
| 6, 10, 17 | 28 Ready2HL | 23 Parry2HL |

0x005fd460 then replaces a stored 25. Subclass 2 stores 105 LoadBow. Subclass 3 or 18 stores 106 LoadRifle. Subclass 19 stores 111 HoldThrown. Subclass 16 stores 112 LoadThrown. 0x005fdf80 walks weapon flags at record plus 0x08. Bit 4 calls 0x00611cf0 with arguments 0, 1, 1 and returns. Bits 0x10 and 0x20 select the two sheath arguments. The row int at file plus 0x10 is still unread, as on [Format bytes](re7-formats.md).

## Game objects

The thirteen dwords at 0x008607e4 are 145 Spawn, 147 Closed, 148 Open, 149 Opened, 146 Close, 150 Destroy, 151 Destroyed, 152 Rebuild, 153 Custom0, 154 Custom1, 155 Custom2, 156 Custom3, and 157 Despawn. 0x005f3930 loads the entry selected by object plus 0x10 and plays it when the model is missing or has that sequence. The 146 through 149 fallback, used when the model lacks the requested id, substitutes 147 or 0 from a missing Close, 148 or 0 from a missing Closed, 150 or 149 from a missing Open, and 146 or 151 from a missing Opened. Indexes 0 and 7 through 12 are outside that fallback. The dword after 157 is a pointer, not another id. The opened instructions do not compare the index with 13.

## Row fields

0x00711bf0 walks the fallback id at record plus 0x18. Flag bit 0x10 at record plus 0x14 negates its direction counter. Bit 0x20 adds that counter and then zeros it. When the lookup short is not -1 it substitutes fallback 0 before the walk. When that short is -1 and the short at index 0x93 is not -1 it substitutes 147. 0x005fcd20 rejects a row id that is not below 208. Ids 192 and 200 still play when 0x0060ecd0 returns nonzero. Any other in-range id is suppressed by that call. 0x0060f5b0 returns 0 for an id above 207 and otherwise returns body-flag bit 0x80.

0x005fe180 returns 1 when ecx is 0x2e, 0x31, 0x69, 0x6a, 0x6b, 0x6d, 0x6e, 0x6f, or 0x70. Every other ecx returns 0. It stores nothing. The test subtracts 0x2e and rejects an unsigned value above 0x42. Inside that span a byte of 0 selects the return of 1 and a byte of 1 selects the return of 0.

0x00710310 compares ecx with the dword at edx. When ecx is unsigned-below that count, ax is the word at the pointer at edx plus 4, plus ecx times 2. Otherwise ax is 0xffff. Callers that were opened keep only ax.

0x005f4600 loads the pointer at this plus 4, then the pointer at plus 0x110, then the dword at plus 0x3c into ecx, sets edx to 0x16, calls 0x00621b00, and passes that eax to 0x005f8150. A nonzero return repeats the lookup and calls 0x005f8c50 with the second result plus 1. A zero return uses the pointer at the owner plus 0xdc, or plus 0xd8 when the first is null. A null pointer, or a zero return from 0x007103d0 called with two zero arguments, returns. Otherwise it calls 0x00712090 with 0xffffffff. When that result differs from the value kept from 0x00711960, or from the dword at plus 0x34 of the block filled by 0x00711a20, it calls the virtual at plus 0x88 with 2.

0x00621b00 stores nothing and returns at 0x00621b33. Signed ecx at or above 0x1f, or signed edx at or above 0x57, returns -1. Otherwise the stride is ecx times 0x14. A signed count at 0x0080d7a0 plus that stride, at or below 0, returns -1. Otherwise it scans the dwords at the pointer at 0x0080d7a4 plus that stride and returns the matching index, or -1.

0x005f8150 returns with ret 4 and stores nothing. A null pointer at ecx plus 0x214 returns 0. A stack dword unsigned at or above 0x18 returns 0. Otherwise it returns the dword at that pointer plus the stack dword times 4, plus 0x1c.

0x005f8c50 returns with ret 4. It calls 0x00614eb0. A zero return stores the stack dword at this plus 0x280. A nonzero return loads the dword at 0x0080b0e0 plus the stack dword times 4, calls the dword at the pointer at this plus 0x210 plus 0x3c, and stores 0 at this plus 0x280. 0x00614eb0 and the sixteen dwords at 0x0080b0e0 are on [Animation gates](re9-anim.md). That indirect call was not entered. 

When the dword at this plus 0x10 is 0, 0x007121a0 allocates 0x50 bytes through 0x006462e0 with the path at 0x00873240 and line 0x9e4, then calls 0x0070dd40. That path is E:\build\buildWoW\Engine\Source\Model2\M2Model.cpp. A null result returns with ret 0x1c. Otherwise the record stores 4 at plus 0, 0 at plus 4, the dword at the pointer at this plus 0x2c, plus 0xc, at plus 8, and the seven stack arguments at plus 0xc through plus 0x24. It stores the record through the dword at this plus 0x3c and stores the address of the record plus 4 at this plus 0x3c.

0x007121a0 returns with ret 0x1c, so the seven stack dwords are at ebp plus 8 through ebp plus 0x20. The clear is the second of those, at ebp plus 0xc, compared with -1. Equal is the clear. The seventh, at ebp plus 0x20, selects the clear stores. When that seventh dword is 0, the clear stores -1 at the slot plus 0xd0 and 0 at plus 0xd4, plus 0xd8, plus 0xdc, plus 0xe0, and plus 0xe4, then returns. eax at that return is -1. It does not write plus 0xa4, plus 0xf8, or plus 0x110. When the seventh dword is nonzero, the clear unlinks first. A nonzero dword at the slot plus 0x110 stores the dword at plus 0x114 through that pointer. A dword at plus 0x114 other than -1 stores the old plus 0x110 at the base plus that index times 0x118, plus 0x110. The clear then stores 0 at plus 0x110 and -1 at plus 0x114. The blend after that unlink, and the arm taken when the second stack dword is not -1, at 0x0071245d, are on [Animation blend](re8-anim.md).

## Calls of 0x005fe2f0

Forty direct calls push one dword. The two calls at 0x005df266 and 0x005df420 push 0x32 with ecx equal to esi, and each stores the dword at edx and the dword at edx plus 4 into esi plus 0x1d28 and esi plus 0x1d2c. The call at 0x005ed619 pushes 0x32 with ecx equal to esi, and it is skipped when the low byte from 0x00612710 is nonzero.

Inside 0x005fc3f0, ecx is esi at each of these pushes: 0x66 at 0x005fc485, 0x67 at 0x005fc4ac, 0x68 at 0x005fc4d3, 0x26 at 0x005fc4eb, 0x28 at 0x005fc503, 0x6d at 0x005fc5f1, 0x6e at 0x005fc636, 0x6f at 0x005fc67b, 0x45 at 0x005fc6b5, 0x86 at 0x005fc755, 0xbc at 0x005fc77c, and 0xca at 0x005fc794. The calls at 0x005fc4eb, 0x005fc503, and 0x005fc794 each follow a ret 0xc, so each is the next block. The call at 0x005ff60c pushes 0xbd with ecx equal to esi, and a compare of eax with 0xbc skips it when they differ. The call at 0x00602c5a pushes 0x28. The call at 0x00602ca8 pushes 0x27. The call at 0x00602cbf pushes 0xbb. The call at 0x00608d52 pushes 0x5e, and ecx and edx are the registers the caller was entered with. The call at 0x0060e4dd pushes 0x25 with ecx equal to esi. The call at 0x0060e500 pushes 0x28 with ecx equal to esi. The calls at 0x0060ec5a, 0x0060ec65, 0x0060ec70, and 0x0060ec7b push 0x15, 0x16, 0x17, and 0x14, each with ecx equal to esi. The call at 0x00612832 pushes 0xc9. The call at 0x00612856 pushes 0x7f. The call at 0x0061de4e pushes 0x1e with ecx equal to edi. The call at 0x00624a79 pushes 0x18 with ecx equal to the dword at ebp minus 8, and it sits behind a compare of eax with 5.

The call at 0x0060ea61 pushes 1 when bit 0x200000 is clear and 0x83 when it is set. The mask is on [Animation gates](re9-anim.md). The call at 0x005ef66f pushes the dword at esi plus 8 with ecx equal to edi. The call at 0x005fcda5 pushes the dword at edi plus 8 with ecx equal to ebx, and a nonzero low byte skips it. The call at 0x005fda20 pushes eax, the value just compared with the dword at esi plus 0xd64 and stored at esi plus 0xd68. The call at 0x0060adbc pushes the eax returned by 0x005fdb50. The call at 0x0060bd51 pushes the dword at ebx plus 8 with ecx equal to edi. The call at 0x0060f3c5 pushes the dword at esi plus 8. The call at 0x0061d0f5 pushes the dword at ebp minus 4 with ecx equal to edi. The call at 0x00624762 pushes esi. One arrival at that push has esi equal to 0x10. The other values that arrival can hold were not copied. The call at 0x0061e389 pushes edi and sets ecx from the dword at ebp minus 0x1c. edi is 0x1e when bit 0x10 of the dword at ebx plus 0x38 is clear, and 0x18 when that bit is set. The gate from the call of 0x00614e90 through the test of the return from 0x005fed70 is on [Animation gates](re9-anim.md).

## Left unread

The blend after the unlink in 0x007121a0, and the arm at 0x0071245d, are on [Animation blend](re8-anim.md). The gate after 0x00614e90, 0x00614eb0, 0x00614210, the push mask, and the push at 0x0061e388 are on [Animation gates](re9-anim.md). 0x006076c0 pushes 0xbe or 0 into 0x007121a0. The jump at 0x005fca03 and the test after 0x005fed70 are on [Animation gates](re9-anim.md). 
