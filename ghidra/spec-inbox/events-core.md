# events-core

An event id is an integer argument. It is not compared with a maximum. The record is the uint32 at `0x00ceef68` plus the id shifted left by 4 (stride `0x10`). These four functions pass no immediate event id. The two signal functions receive the id. `FrameScript_SignalEventArgs` also receives a format pointer and the address of the following stack arguments, and it forwards both without reading them. The callees opened below contain no immediate event id and no format-string immediate.

The name for an id is the C string copied into that record at `at_0x0`. The static pointers live in the dword array at `0x00be1198`. The call at `0x0048feab` loads `ecx` with `0x00be1198` and `edx` with `0x225`, then calls `FrameScript_CopyEventNames`. That count is ids `0` through `0x224`. The caller body was not entered. A second call, at `0x0046a88f`, loads `ecx` with `0x00b41e70` and `edx` with `0x1a`. That source is not the array written by `FrameScript_InitEventNames`. Those `0x1a` pointers were not read.

## FrameScript_SignalEvent

`FrameScript_SignalEvent` at `0x00703e50`, catalog name `FrameScript_SignalEvent`, size 246. `ecx` is the event id. The first instruction overwrites `edx` from the uint32 at `0x00ceef68`, so incoming `edx` is not an argument. `ret` at `0x00703f45` pops no stack dword. Returns void. No failure value.

Reads, in order:

1. Uint32 at `0x00ceef68`.
2. Uint32 at `at_0xc`.
3. If that dword is 0, or its low bit is set, return at `0x00703f45`. Nothing else is read.
4. `FrameScript_GetLuaState` at `0x007040d0` (entered). It reads the uint32 at `0x00ceef74` and returns that value. No store, no compare, no failure value.
5. Pass that state in `ecx` and the C string `event` at `0x0084b648` in `edx` to `Lua_PushCStringOrNil` at `0x006f3890` (not entered).
6. Pass the state and `edx` = `0xffffd8ef` (`-10001`) to `luaV_gettable_ReplaceSlot` at `0x006f3a40` (not entered).
7. Pass the state and `edx` = `0xffffd8f0` (`-10000`) to `luaL_ref_FreeList1` at `0x006f5310` (not entered). Its `eax` is kept as the reference.
8. Uint32 at `at_0x0`, the name pointer. It is not tested. Pass it in `edx` to `Lua_PushCStringOrNil`.
9. Pass `event` at `0x0084b648` to `Lua_PushCStringOrNil` again.
10. Pass `edx` = `0xfffffffe` (`-2`) to `Lua_lua_insert` at `0x006f31a0` (not entered).
11. Pass `edx` = `-10001` to `luaV_settable_Pop20` at `0x006f3e20` (not entered).
12. Uint32 at `at_0xc` again. If it is 0 or its low bit is set, the walk pointer becomes 0.

Compares: the listener dword against 0, and its low bit against 1. The same two tests bound the walk. For each node, the uint32 at object `at_0xc` is compared with 0. The id itself is not compared. `at_0x4` and `at_0x8` are not read.

Walk, while the pointer is nonzero and its low bit is clear. Each node is a uint32 address. Read the uint32 at node `at_0x4` (next) and the uint32 at node `at_0x8` (object), then read the uint32 at object `at_0xc`. If that dword is nonzero, push the address of object `at_0xc` and call `FrameScript_PushObjectCallHandler` at `0x00702690` with `ecx` = object. That callee returns with `ret 4`. Then the walk pointer becomes the saved next.

`FrameScript_PushObjectCallHandler` was entered. It reads the uint32 at `0x00ceeac4`, adds 1, and stores that sum back. It reads the uint32 at `0x00ceeac0` and saves it. The stack argument is the address of object `at_0xc`. If the incremented depth is nonzero, it reads the uint32 at that pointer plus 4, which is object `at_0x10`, and stores it at `0x00ceeac0`. It then calls `FrameScript_CallHandler` at `0x00704d50` (not entered) with `ecx` = the uint32 at object `at_0xc` and `edx` = the object. If `0x00ceeac4` is still nonzero, it stores the saved uint32 back to `0x00ceeac0`. It subtracts 1 from the depth and stores it at `0x00ceeac4`. If that result is not greater than 0, it stores 0 at `0x00ceeac4`. Returns void. No failure value.

After the walk, both signal functions do the same four calls. Push the saved reference and call `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` with `edx` = `-10000` (not entered). Push `event` at `0x0084b648`. Call `Lua_lua_insert` with `-2`. Call `luaV_settable_Pop20` with `-10001`. Push the reference and call `Lua_RawsetiTwiceWithPushedN` at `0x006f5400` with `edx` = `-10000` (not entered). Then return void.

## FrameScript_SignalEventArgs

`FrameScript_SignalEventArgs` at `0x00703f50`, catalog name `FrameScript_SignalEventArgs`, size 257. `ecx` is not read. The event id is the uint32 at `[ebp+8]`. The format pointer is the uint32 at `[ebp+0xc]`. The address of the following stack arguments is `[ebp+0x10]`. `ret` at `0x00704050` pops no stack dword. Returns void. No failure value.

The reads, compares, stores, and Lua calls match `FrameScript_SignalEvent`, including the early return when `at_0xc` is 0 or has its low bit set (the return is at `0x00704050`). The format bytes are not read. The argument values at `[ebp+0x10]` and after are not read.

The listener call differs. When the uint32 at object `at_0xc` is nonzero, it pushes, in order, the object, the address of object `at_0xc`, the format pointer, and `[ebp+0x10]`, then calls `FrameScript_PushObjectCallFormatted` at `0x00702710` and adds `0x10` to `esp`.

`FrameScript_PushObjectCallFormatted` was entered. It increments the uint32 at `0x00ceeac4` and saves the uint32 at `0x00ceeac0`, the same way as the no-argument wrapper. Its stack slots are object at `[ebp+8]`, the address of object `at_0xc` at `[ebp+0xc]`, the format pointer at `[ebp+0x10]`, and the argument address at `[ebp+0x14]`. If the incremented depth is nonzero, it stores the uint32 at object `at_0x10` into `0x00ceeac0`. It then calls `FrameScript_CallHandlerFormatted` at `0x00704f10` (not entered) with four stack dwords: the uint32 at object `at_0xc`, the object, the format pointer, and the argument address. It restores `0x00ceeac0` and the depth the same way, and returns void. No failure value. No format immediate is present in this body.

## FrameScript_InitEventNames

`FrameScript_InitEventNames` at `0x0051ab30`, catalog name `FrameScript_InitEventNames`, size 4072. No arguments. The only instruction that is not a store is `ret` at `0x0051bb17`. Returns void. No failure value. No compares. No callees. Reads nothing.

It stores 419 C-string pointers as uint32s. The span is `0x00be1198` through `0x00be1a28` (`0x225` dwords, ids `0` through `0x224` when this address is the copy source). 130 slots in that span are not stored. Each of those file-image dwords is 0. The holes are `0x1`, `0x3` through `0xf`, `0x1f` through `0x27`, `0x2a` through `0x6a`, `0x6c` through `0x77`, `0x7b` through `0x7f`, `0x85` through `0x86`, `0x8a` through `0x8e`, `0x9c` through `0x9e`, `0xa8` through `0xad`, `0xaf` through `0xb5`, `0x171`, and `0x21c`.

The id column is `(slot - 0x00be1198) / 4`. Eleven C strings are stored in more than one slot; the pointer address is the same for those rows.

| id | slot | C string | bytes |
| --- | --- | --- | --- |
| 0x0 | `0x00be1198` | `0x0085359c` | UNIT_PET |
| 0x2 | `0x00be11a0` | `0x0085359c` | UNIT_PET |
| 0x10 | `0x00be11d8` | `0x00853590` | UNIT_HEALTH |
| 0x11 | `0x00be11dc` | `0x008535bc` | UNIT_MANA |
| 0x12 | `0x00be11e0` | `0x00853584` | UNIT_RAGE |
| 0x13 | `0x00be11e4` | `0x00853578` | UNIT_FOCUS |
| 0x14 | `0x00be11e8` | `0x0085356c` | UNIT_ENERGY |
| 0x15 | `0x00be11ec` | `0x0085355c` | UNIT_HAPPINESS |
| 0x16 | `0x00be11f0` | `0x0085354c` | UNIT_MAXHEALTH |
| 0x17 | `0x00be11f4` | `0x0085353c` | UNIT_MAXMANA |
| 0x18 | `0x00be11f8` | `0x0085352c` | UNIT_MAXRAGE |
| 0x19 | `0x00be11fc` | `0x0085351c` | UNIT_MAXFOCUS |
| 0x1a | `0x00be1200` | `0x0085350c` | UNIT_MAXENERGY |
| 0x1b | `0x00be1204` | `0x008534f8` | UNIT_MAXHAPPINESS |
| 0x1c | `0x00be1208` | `0x008534c8` | UNIT_LEVEL |
| 0x1d | `0x00be120c` | `0x008534d4` | UNIT_FACTION |
| 0x1e | `0x00be1210` | `0x008534e4` | UNIT_DISPLAYPOWER |
| 0x28 | `0x00be1238` | `0x008534bc` | UNIT_FLAGS |
| 0x29 | `0x00be123c` | `0x0085362c` | UNIT_AURA |
| 0x6b | `0x00be1344` | `0x0085362c` | UNIT_AURA |
| 0x78 | `0x00be1378` | `0x00853638` | UNIT_ATTACK_SPEED |
| 0x79 | `0x00be137c` | `0x00853638` | UNIT_ATTACK_SPEED |
| 0x7a | `0x00be1380` | `0x008535a8` | UNIT_RANGEDDAMAGE |
| 0x80 | `0x00be1398` | `0x0085364c` | UNIT_DAMAGE |
| 0x81 | `0x00be139c` | `0x0085364c` | UNIT_DAMAGE |
| 0x82 | `0x00be13a0` | `0x0085364c` | UNIT_DAMAGE |
| 0x83 | `0x00be13a4` | `0x0085364c` | UNIT_DAMAGE |
| 0x84 | `0x00be13a8` | `0x00853490` | UNIT_LOYALTY |
| 0x87 | `0x00be13b4` | `0x008535e4` | UNIT_PET_EXPERIENCE |
| 0x88 | `0x00be13b8` | `0x008535e4` | UNIT_PET_EXPERIENCE |
| 0x89 | `0x00be13bc` | `0x0083d518` | UNIT_DYNAMIC_FLAGS |
| 0x8f | `0x00be13d4` | `0x008534a0` | UNIT_PET_TRAINING_POINTS |
| 0x90 | `0x00be13d8` | `0x00853620` | UNIT_STATS |
| 0x91 | `0x00be13dc` | `0x00853620` | UNIT_STATS |
| 0x92 | `0x00be13e0` | `0x00853620` | UNIT_STATS |
| 0x93 | `0x00be13e4` | `0x00853620` | UNIT_STATS |
| 0x94 | `0x00be13e8` | `0x00853620` | UNIT_STATS |
| 0x95 | `0x00be13ec` | `0x0085360c` | UNIT_RESISTANCES |
| 0x96 | `0x00be13f0` | `0x0085360c` | UNIT_RESISTANCES |
| 0x97 | `0x00be13f4` | `0x0085360c` | UNIT_RESISTANCES |
| 0x98 | `0x00be13f8` | `0x0085360c` | UNIT_RESISTANCES |
| 0x99 | `0x00be13fc` | `0x0085360c` | UNIT_RESISTANCES |
| 0x9a | `0x00be1400` | `0x0085360c` | UNIT_RESISTANCES |
| 0x9b | `0x00be1404` | `0x0085360c` | UNIT_RESISTANCES |
| 0x9f | `0x00be1414` | `0x008535f8` | UNIT_ATTACK_POWER |
| 0xa0 | `0x00be1418` | `0x008535f8` | UNIT_ATTACK_POWER |
| 0xa1 | `0x00be141c` | `0x008535f8` | UNIT_ATTACK_POWER |
| 0xa2 | `0x00be1420` | `0x008535c8` | UNIT_RANGED_ATTACK_POWER |
| 0xa3 | `0x00be1424` | `0x008535c8` | UNIT_RANGED_ATTACK_POWER |
| 0xa4 | `0x00be1428` | `0x008535c8` | UNIT_RANGED_ATTACK_POWER |
| 0xa5 | `0x00be142c` | `0x008535a8` | UNIT_RANGEDDAMAGE |
| 0xa6 | `0x00be1430` | `0x008535a8` | UNIT_RANGEDDAMAGE |
| 0xa7 | `0x00be1434` | `0x008535bc` | UNIT_MANA |
| 0xae | `0x00be1450` | `0x008535bc` | UNIT_MANA |
| 0xb6 | `0x00be1470` | `0x00853484` | UNIT_COMBAT |
| 0xb7 | `0x00be1474` | `0x00853470` | UNIT_NAME_UPDATE |
| 0xb8 | `0x00be1478` | `0x00853458` | UNIT_PORTRAIT_UPDATE |
| 0xb9 | `0x00be147c` | `0x00853444` | UNIT_MODEL_CHANGED |
| 0xba | `0x00be1480` | `0x0085342c` | UNIT_INVENTORY_CHANGED |
| 0xbb | `0x00be1484` | `0x00853410` | UNIT_CLASSIFICATION_CHANGED |
| 0xbc | `0x00be1488` | `0x008533fc` | ITEM_LOCK_CHANGED |
| 0xbd | `0x00be148c` | `0x008533e8` | PLAYER_XP_UPDATE |
| 0xbe | `0x00be1490` | `0x008533d0` | PLAYER_REGEN_DISABLED |
| 0xbf | `0x00be1494` | `0x008533b8` | PLAYER_REGEN_ENABLED |
| 0xc0 | `0x00be1498` | `0x008533a0` | PLAYER_AURAS_CHANGED |
| 0xc1 | `0x00be149c` | `0x0085338c` | PLAYER_ENTER_COMBAT |
| 0xc2 | `0x00be14a0` | `0x00853378` | PLAYER_LEAVE_COMBAT |
| 0xc3 | `0x00be14a4` | `0x00853360` | PLAYER_TARGET_CHANGED |
| 0xc4 | `0x00be14a8` | `0x0085334c` | PLAYER_CONTROL_LOST |
| 0xc5 | `0x00be14ac` | `0x00853334` | PLAYER_CONTROL_GAINED |
| 0xc6 | `0x00be14b0` | `0x00853314` | PLAYER_FARSIGHT_FOCUS_CHANGED |
| 0xc7 | `0x00be14b4` | `0x00853304` | PLAYER_LEVEL_UP |
| 0xc8 | `0x00be14b8` | `0x008532f4` | PLAYER_MONEY |
| 0xc9 | `0x00be14bc` | `0x008532dc` | PLAYER_DAMAGE_DONE_MODS |
| 0xca | `0x00be14c0` | `0x008532c8` | PLAYER_COMBO_POINTS |
| 0xcb | `0x00be14c4` | `0x008532b8` | ZONE_CHANGED |
| 0xcc | `0x00be14c8` | `0x008532a0` | ZONE_CHANGED_INDOORS |
| 0xcd | `0x00be14cc` | `0x00853288` | ZONE_CHANGED_NEW_AREA |
| 0xce | `0x00be14d0` | `0x00853270` | MINIMAP_ZONE_CHANGED |
| 0xcf | `0x00be14d4` | `0x0085325c` | MINIMAP_UPDATE_ZOOM |
| 0xd0 | `0x00be14d8` | `0x00853244` | SCREENSHOT_SUCCEEDED |
| 0xd1 | `0x00be14dc` | `0x00853230` | SCREENSHOT_FAILED |
| 0xd2 | `0x00be14e0` | `0x0085321c` | ACTIONBAR_SHOWGRID |
| 0xd3 | `0x00be14e4` | `0x00853208` | ACTIONBAR_HIDEGRID |
| 0xd4 | `0x00be14e8` | `0x008531f0` | ACTIONBAR_PAGE_CHANGED |
| 0xd5 | `0x00be14ec` | `0x008531d8` | ACTIONBAR_SLOT_CHANGED |
| 0xd6 | `0x00be14f0` | `0x008531c0` | ACTIONBAR_UPDATE_STATE |
| 0xd7 | `0x00be14f4` | `0x008531a8` | ACTIONBAR_UPDATE_USABLE |
| 0xd8 | `0x00be14f8` | `0x0085318c` | ACTIONBAR_UPDATE_COOLDOWN |
| 0xd9 | `0x00be14fc` | `0x00853174` | UPDATE_BONUS_ACTIONBAR |
| 0xda | `0x00be1500` | `0x0085315c` | PARTY_MEMBERS_CHANGED |
| 0xdb | `0x00be1504` | `0x00853144` | PARTY_LEADER_CHANGED |
| 0xdc | `0x00be1508` | `0x00853130` | PARTY_MEMBER_ENABLE |
| 0xdd | `0x00be150c` | `0x00853118` | PARTY_MEMBER_DISABLE |
| 0xde | `0x00be1510` | `0x008530fc` | PARTY_LOOT_METHOD_CHANGED |
| 0xdf | `0x00be1514` | `0x008530f4` | SYSMSG |
| 0xe0 | `0x00be1518` | `0x008530e0` | UI_ERROR_MESSAGE |
| 0xe1 | `0x00be151c` | `0x008530d0` | UI_INFO_MESSAGE |
| 0xe2 | `0x00be1520` | `0x008530bc` | UPDATE_CHAT_COLOR |
| 0xe3 | `0x00be1524` | `0x008530ac` | CHAT_MSG_ADDON |
| 0xe4 | `0x00be1528` | `0x0085309c` | CHAT_MSG_SAY |
| 0xe5 | `0x00be152c` | `0x0085308c` | CHAT_MSG_PARTY |
| 0xe6 | `0x00be1530` | `0x0085307c` | CHAT_MSG_RAID |
| 0xe7 | `0x00be1534` | `0x0085306c` | CHAT_MSG_GUILD |
| 0xe8 | `0x00be1538` | `0x00853058` | CHAT_MSG_OFFICER |
| 0xe9 | `0x00be153c` | `0x00853048` | CHAT_MSG_YELL |
| 0xea | `0x00be1540` | `0x00853034` | CHAT_MSG_WHISPER |
| 0xeb | `0x00be1544` | `0x0085301c` | CHAT_MSG_WHISPER_INFORM |
| 0xec | `0x00be1548` | `0x0085300c` | CHAT_MSG_EMOTE |
| 0xed | `0x00be154c` | `0x00852ff8` | CHAT_MSG_TEXT_EMOTE |
| 0xee | `0x00be1550` | `0x00852fe8` | CHAT_MSG_SYSTEM |
| 0xef | `0x00be1554` | `0x00852fd0` | CHAT_MSG_MONSTER_SAY |
| 0xf0 | `0x00be1558` | `0x00852fb8` | CHAT_MSG_MONSTER_YELL |
| 0xf1 | `0x00be155c` | `0x00852f9c` | CHAT_MSG_MONSTER_WHISPER |
| 0xf2 | `0x00be1560` | `0x00852f84` | CHAT_MSG_MONSTER_EMOTE |
| 0xf3 | `0x00be1564` | `0x00852f70` | CHAT_MSG_CHANNEL |
| 0xf4 | `0x00be1568` | `0x00852f58` | CHAT_MSG_CHANNEL_JOIN |
| 0xf5 | `0x00be156c` | `0x00852f40` | CHAT_MSG_CHANNEL_LEAVE |
| 0xf6 | `0x00be1570` | `0x00852f28` | CHAT_MSG_CHANNEL_LIST |
| 0xf7 | `0x00be1574` | `0x00852f10` | CHAT_MSG_CHANNEL_NOTICE |
| 0xf8 | `0x00be1578` | `0x00852ef0` | CHAT_MSG_CHANNEL_NOTICE_USER |
| 0xf9 | `0x00be157c` | `0x00852ee0` | CHAT_MSG_AFK |
| 0xfa | `0x00be1580` | `0x00852ed0` | CHAT_MSG_DND |
| 0xfb | `0x00be1584` | `0x00852ebc` | CHAT_MSG_COMBAT_LOG |
| 0xfc | `0x00be1588` | `0x00852ea8` | CHAT_MSG_IGNORED |
| 0xfd | `0x00be158c` | `0x00852e98` | CHAT_MSG_SKILL |
| 0xfe | `0x00be1590` | `0x00852e88` | CHAT_MSG_LOOT |
| 0xff | `0x00be1594` | `0x00852e78` | CHAT_MSG_MONEY |
| 0x100 | `0x00be1598` | `0x00852e60` | CHAT_MSG_RAID_LEADER |
| 0x101 | `0x00be159c` | `0x00852e48` | CHAT_MSG_RAID_WARNING |
| 0x102 | `0x00be15a0` | `0x00852e30` | LANGUAGE_LIST_CHANGED |
| 0x103 | `0x00be15a4` | `0x00852e20` | TIME_PLAYED_MSG |
| 0x104 | `0x00be15a8` | `0x00852e10` | SPELLS_CHANGED |
| 0x105 | `0x00be15ac` | `0x00852df4` | CURRENT_SPELL_CAST_CHANGED |
| 0x106 | `0x00be15b0` | `0x00852ddc` | SPELL_UPDATE_COOLDOWN |
| 0x107 | `0x00be15b4` | `0x00852dc8` | SPELL_UPDATE_USABLE |
| 0x108 | `0x00be15b8` | `0x00852dac` | CHARACTER_POINTS_CHANGED |
| 0x109 | `0x00be15bc` | `0x00852d98` | SKILL_LINES_CHANGED |
| 0x10a | `0x00be15c0` | `0x00852d8c` | ITEM_PUSH |
| 0x10b | `0x00be15c4` | `0x00852d80` | LOOT_OPENED |
| 0x10c | `0x00be15c8` | `0x00852d6c` | LOOT_SLOT_CLEARED |
| 0x10d | `0x00be15cc` | `0x00852d60` | LOOT_CLOSED |
| 0x10e | `0x00be15d0` | `0x00852d50` | PLAYER_LOGIN |
| 0x10f | `0x00be15d4` | `0x00852d40` | PLAYER_LOGOUT |
| 0x110 | `0x00be15d8` | `0x00852d28` | PLAYER_ENTERING_WORLD |
| 0x111 | `0x00be15dc` | `0x00852d10` | PLAYER_LEAVING_WORLD |
| 0x112 | `0x00be15e0` | `0x00852d00` | PLAYER_ALIVE |
| 0x113 | `0x00be15e4` | `0x00852cf4` | PLAYER_DEAD |
| 0x114 | `0x00be15e8` | `0x00852ce4` | PLAYER_CAMPING |
| 0x115 | `0x00be15ec` | `0x00852cd4` | PLAYER_QUITING |
| 0x116 | `0x00be15f0` | `0x00852cc4` | LOGOUT_CANCEL |
| 0x117 | `0x00be15f4` | `0x00852c24` | RESURRECT_REQUEST |
| 0x118 | `0x00be15f8` | `0x00852cac` | PARTY_INVITE_REQUEST |
| 0x119 | `0x00be15fc` | `0x00852c98` | PARTY_INVITE_CANCEL |
| 0x11a | `0x00be1600` | `0x00852c80` | GUILD_INVITE_REQUEST |
| 0x11b | `0x00be1604` | `0x00852c6c` | GUILD_INVITE_CANCEL |
| 0x11c | `0x00be1608` | `0x00852c60` | GUILD_MOTD |
| 0x11d | `0x00be160c` | `0x00852c50` | TRADE_REQUEST |
| 0x11e | `0x00be1610` | `0x00852c38` | TRADE_REQUEST_CANCEL |
| 0x11f | `0x00be1614` | `0x00852c10` | LOOT_BIND_CONFIRM |
| 0x120 | `0x00be1618` | `0x00852bfc` | EQUIP_BIND_CONFIRM |
| 0x121 | `0x00be161c` | `0x00852be4` | AUTOEQUIP_BIND_CONFIRM |
| 0x122 | `0x00be1620` | `0x00852bd0` | USE_BIND_CONFIRM |
| 0x123 | `0x00be1624` | `0x00852bbc` | DELETE_ITEM_CONFIRM |
| 0x124 | `0x00be1628` | `0x00852bac` | CURSOR_UPDATE |
| 0x125 | `0x00be162c` | `0x00852b9c` | ITEM_TEXT_BEGIN |
| 0x126 | `0x00be1630` | `0x00852b84` | ITEM_TEXT_TRANSLATION |
| 0x127 | `0x00be1634` | `0x00852b74` | ITEM_TEXT_READY |
| 0x128 | `0x00be1638` | `0x00852b60` | ITEM_TEXT_CLOSED |
| 0x129 | `0x00be163c` | `0x00852b54` | GOSSIP_SHOW |
| 0x12a | `0x00be1640` | `0x00852b40` | GOSSIP_ENTER_CODE |
| 0x12b | `0x00be1644` | `0x00852b30` | GOSSIP_CLOSED |
| 0x12c | `0x00be1648` | `0x00852b20` | QUEST_GREETING |
| 0x12d | `0x00be164c` | `0x00852b10` | QUEST_DETAIL |
| 0x12e | `0x00be1650` | `0x00852b00` | QUEST_PROGRESS |
| 0x12f | `0x00be1654` | `0x00852af0` | QUEST_COMPLETE |
| 0x130 | `0x00be1658` | `0x00852ae0` | QUEST_FINISHED |
| 0x131 | `0x00be165c` | `0x00852acc` | QUEST_ITEM_UPDATE |
| 0x132 | `0x00be1660` | `0x00852abc` | TAXIMAP_OPENED |
| 0x133 | `0x00be1664` | `0x00852aac` | TAXIMAP_CLOSED |
| 0x134 | `0x00be1668` | `0x00852a98` | QUEST_LOG_UPDATE |
| 0x135 | `0x00be166c` | `0x00852a88` | TRAINER_SHOW |
| 0x136 | `0x00be1670` | `0x00852a78` | TRAINER_UPDATE |
| 0x137 | `0x00be1674` | `0x00852a68` | TRAINER_CLOSED |
| 0x138 | `0x00be1678` | `0x00852a5c` | CVAR_UPDATE |
| 0x139 | `0x00be167c` | `0x00852a48` | TRADE_SKILL_SHOW |
| 0x13a | `0x00be1680` | `0x00852a34` | TRADE_SKILL_UPDATE |
| 0x13b | `0x00be1684` | `0x00852a20` | TRADE_SKILL_CLOSE |
| 0x13c | `0x00be1688` | `0x00852a10` | MERCHANT_SHOW |
| 0x13d | `0x00be168c` | `0x00852a00` | MERCHANT_UPDATE |
| 0x13e | `0x00be1690` | `0x008529f0` | MERCHANT_CLOSED |
| 0x13f | `0x00be1694` | `0x008529e4` | TRADE_SHOW |
| 0x140 | `0x00be1698` | `0x008529d4` | TRADE_CLOSED |
| 0x141 | `0x00be169c` | `0x008529c4` | TRADE_UPDATE |
| 0x142 | `0x00be16a0` | `0x008529b0` | TRADE_ACCEPT_UPDATE |
| 0x143 | `0x00be16a4` | `0x00852994` | TRADE_TARGET_ITEM_CHANGED |
| 0x144 | `0x00be16a8` | `0x00852978` | TRADE_PLAYER_ITEM_CHANGED |
| 0x145 | `0x00be16ac` | `0x00852964` | TRADE_MONEY_CHANGED |
| 0x146 | `0x00be16b0` | `0x00852950` | PLAYER_TRADE_MONEY |
| 0x147 | `0x00be16b4` | `0x00852944` | BAG_OPEN |
| 0x148 | `0x00be16b8` | `0x00852938` | BAG_UPDATE |
| 0x149 | `0x00be16bc` | `0x0085292c` | BAG_CLOSED |
| 0x14a | `0x00be16c0` | `0x00852918` | BAG_UPDATE_COOLDOWN |
| 0x14b | `0x00be16c4` | `0x00852900` | LOCALPLAYER_PET_RENAMED |
| 0x14c | `0x00be16c8` | `0x008528f4` | UNIT_ATTACK |
| 0x14d | `0x00be16cc` | `0x008528e4` | UNIT_DEFENSE |
| 0x14e | `0x00be16d0` | `0x008528d0` | PET_ATTACK_START |
| 0x14f | `0x00be16d4` | `0x008528c0` | PET_ATTACK_STOP |
| 0x150 | `0x00be16d8` | `0x008528a8` | UPDATE_MOUSEOVER_UNIT |
| 0x151 | `0x00be16dc` | `0x00852898` | SPELLCAST_START |
| 0x152 | `0x00be16e0` | `0x00852888` | SPELLCAST_STOP |
| 0x153 | `0x00be16e4` | `0x00852874` | SPELLCAST_FAILED |
| 0x154 | `0x00be16e8` | `0x0085285c` | SPELLCAST_INTERRUPTED |
| 0x155 | `0x00be16ec` | `0x00852848` | SPELLCAST_DELAYED |
| 0x156 | `0x00be16f0` | `0x00852830` | SPELLCAST_CHANNEL_START |
| 0x157 | `0x00be16f4` | `0x00852814` | SPELLCAST_CHANNEL_UPDATE |
| 0x158 | `0x00be16f8` | `0x008527fc` | SPELLCAST_CHANNEL_STOP |
| 0x159 | `0x00be16fc` | `0x008527e8` | PLAYER_GUILD_UPDATE |
| 0x15a | `0x00be1700` | `0x008527d0` | QUEST_ACCEPT_CONFIRM |
| 0x15b | `0x00be1704` | `0x008527b8` | PLAYERBANKSLOTS_CHANGED |
| 0x15c | `0x00be1708` | `0x008527a4` | BANKFRAME_OPENED |
| 0x15d | `0x00be170c` | `0x00852790` | BANKFRAME_CLOSED |
| 0x15e | `0x00be1710` | `0x00852774` | PLAYERBANKBAGSLOTS_CHANGED |
| 0x15f | `0x00be1714` | `0x00852760` | FRIENDLIST_UPDATE |
| 0x160 | `0x00be1718` | `0x0085274c` | IGNORELIST_UPDATE |
| 0x161 | `0x00be171c` | `0x00852724` | PET_BAR_UPDATE |
| 0x162 | `0x00be1720` | `0x00852734` | PET_BAR_UPDATE_COOLDOWN |
| 0x163 | `0x00be1724` | `0x00852710` | PET_BAR_SHOWGRID |
| 0x164 | `0x00be1728` | `0x008526fc` | PET_BAR_HIDEGRID |
| 0x165 | `0x00be172c` | `0x008526ec` | MINIMAP_PING |
| 0x166 | `0x00be1730` | `0x008526d0` | CHAT_MSG_COMBAT_MISC_INFO |
| 0x167 | `0x00be1734` | `0x008526c4` | CRAFT_SHOW |
| 0x168 | `0x00be1738` | `0x008526b4` | CRAFT_UPDATE |
| 0x169 | `0x00be173c` | `0x008526a8` | CRAFT_CLOSE |
| 0x16a | `0x00be1740` | `0x00852694` | MIRROR_TIMER_START |
| 0x16b | `0x00be1744` | `0x00852680` | MIRROR_TIMER_PAUSE |
| 0x16c | `0x00be1748` | `0x0085266c` | MIRROR_TIMER_STOP |
| 0x16d | `0x00be174c` | `0x00852658` | WORLD_MAP_UPDATE |
| 0x16e | `0x00be1750` | `0x00852640` | WORLD_MAP_NAME_UPDATE |
| 0x16f | `0x00be1754` | `0x0085262c` | AUTOFOLLOW_BEGIN |
| 0x170 | `0x00be1758` | `0x0085261c` | AUTOFOLLOW_END |
| 0x172 | `0x00be1760` | `0x0085260c` | CINEMATIC_START |
| 0x173 | `0x00be1764` | `0x008525fc` | CINEMATIC_STOP |
| 0x174 | `0x00be1768` | `0x008525ec` | UPDATE_FACTION |
| 0x175 | `0x00be176c` | `0x008525dc` | CLOSE_WORLD_MAP |
| 0x176 | `0x00be1770` | `0x008525c8` | OPEN_TABARD_FRAME |
| 0x177 | `0x00be1774` | `0x008525b4` | CLOSE_TABARD_FRAME |
| 0x178 | `0x00be1778` | `0x00852584` | TABARD_CANSAVE_CHANGED |
| 0x179 | `0x00be177c` | `0x0085259c` | SHOW_COMPARE_TOOLTIP |
| 0x17a | `0x00be1780` | `0x0085256c` | GUILD_REGISTRAR_SHOW |
| 0x17b | `0x00be1784` | `0x00852554` | GUILD_REGISTRAR_CLOSED |
| 0x17c | `0x00be1788` | `0x00852544` | DUEL_REQUESTED |
| 0x17d | `0x00be178c` | `0x00852530` | DUEL_OUTOFBOUNDS |
| 0x17e | `0x00be1790` | `0x00852520` | DUEL_INBOUNDS |
| 0x17f | `0x00be1794` | `0x00852510` | DUEL_FINISHED |
| 0x180 | `0x00be1798` | `0x008524fc` | TUTORIAL_TRIGGER |
| 0x181 | `0x00be179c` | `0x008524e8` | PET_DISMISS_START |
| 0x182 | `0x00be17a0` | `0x008524d8` | UPDATE_BINDINGS |
| 0x183 | `0x00be17a4` | `0x008524c0` | UPDATE_SHAPESHIFT_FORMS |
| 0x184 | `0x00be17a8` | `0x008524b0` | WHO_LIST_UPDATE |
| 0x185 | `0x00be17ac` | `0x008524a4` | UPDATE_LFG |
| 0x186 | `0x00be17b0` | `0x00852494` | PETITION_SHOW |
| 0x187 | `0x00be17b4` | `0x00852484` | PETITION_CLOSED |
| 0x188 | `0x00be17b8` | `0x00852470` | EXECUTE_CHAT_LINE |
| 0x189 | `0x00be17bc` | `0x00852460` | UPDATE_MACROS |
| 0x18a | `0x00be17c0` | `0x00852450` | UPDATE_TICKET |
| 0x18b | `0x00be17c4` | `0x0085243c` | UPDATE_CHAT_WINDOWS |
| 0x18c | `0x00be17c8` | `0x0085242c` | CONFIRM_XP_LOSS |
| 0x18d | `0x00be17cc` | `0x0085241c` | CORPSE_IN_RANGE |
| 0x18e | `0x00be17d0` | `0x00852408` | CORPSE_IN_INSTANCE |
| 0x18f | `0x00be17d4` | `0x008523f4` | CORPSE_OUT_OF_RANGE |
| 0x190 | `0x00be17d8` | `0x008523e0` | UPDATE_GM_STATUS |
| 0x191 | `0x00be17dc` | `0x008523d0` | PLAYER_UNGHOST |
| 0x192 | `0x00be17e0` | `0x008523c0` | BIND_ENCHANT |
| 0x193 | `0x00be17e4` | `0x008523b0` | REPLACE_ENCHANT |
| 0x194 | `0x00be17e8` | `0x00852398` | TRADE_REPLACE_ENCHANT |
| 0x195 | `0x00be17ec` | `0x00852380` | PLAYER_UPDATE_RESTING |
| 0x196 | `0x00be17f0` | `0x0085236c` | UPDATE_EXHAUSTION |
| 0x197 | `0x00be17f4` | `0x00852354` | PLAYER_FLAGS_CHANGED |
| 0x198 | `0x00be17f8` | `0x00852340` | GUILD_ROSTER_UPDATE |
| 0x199 | `0x00be17fc` | `0x00852330` | GM_PLAYER_INFO |
| 0x19a | `0x00be1800` | `0x00852324` | MAIL_SHOW |
| 0x19b | `0x00be1804` | `0x00852318` | MAIL_CLOSED |
| 0x19c | `0x00be1808` | `0x00852300` | SEND_MAIL_MONEY_CHANGED |
| 0x19d | `0x00be180c` | `0x008522e8` | SEND_MAIL_COD_CHANGED |
| 0x19e | `0x00be1810` | `0x008522d0` | MAIL_SEND_INFO_UPDATE |
| 0x19f | `0x00be1814` | `0x008522bc` | MAIL_SEND_SUCCESS |
| 0x1a0 | `0x00be1818` | `0x008522a8` | MAIL_INBOX_UPDATE |
| 0x1a1 | `0x00be181c` | `0x00852294` | BATTLEFIELDS_SHOW |
| 0x1a2 | `0x00be1820` | `0x00852280` | BATTLEFIELDS_CLOSED |
| 0x1a3 | `0x00be1824` | `0x00852264` | UPDATE_BATTLEFIELD_STATUS |
| 0x1a4 | `0x00be1828` | `0x00852248` | UPDATE_BATTLEFIELD_SCORE |
| 0x1a5 | `0x00be182c` | `0x00852234` | AUCTION_HOUSE_SHOW |
| 0x1a6 | `0x00be1830` | `0x0085221c` | AUCTION_HOUSE_CLOSED |
| 0x1a7 | `0x00be1834` | `0x00852208` | NEW_AUCTION_UPDATE |
| 0x1a8 | `0x00be1838` | `0x008521ec` | AUCTION_ITEM_LIST_UPDATE |
| 0x1a9 | `0x00be183c` | `0x008521d0` | AUCTION_OWNED_LIST_UPDATE |
| 0x1aa | `0x00be1840` | `0x008521b4` | AUCTION_BIDDER_LIST_UPDATE |
| 0x1ab | `0x00be1844` | `0x008521a4` | PET_UI_UPDATE |
| 0x1ac | `0x00be1848` | `0x00852194` | PET_UI_CLOSE |
| 0x1ad | `0x00be184c` | `0x00852184` | ADDON_LOADED |
| 0x1ae | `0x00be1850` | `0x00852170` | VARIABLES_LOADED |
| 0x1af | `0x00be1854` | `0x00852158` | MACRO_ACTION_FORBIDDEN |
| 0x1b0 | `0x00be1858` | `0x00852140` | ADDON_ACTION_FORBIDDEN |
| 0x1b1 | `0x00be185c` | `0x0085212c` | MEMORY_EXHAUSTED |
| 0x1b2 | `0x00be1860` | `0x00852118` | MEMORY_RECOVERED |
| 0x1b3 | `0x00be1864` | `0x00852100` | START_AUTOREPEAT_SPELL |
| 0x1b4 | `0x00be1868` | `0x008520e8` | STOP_AUTOREPEAT_SPELL |
| 0x1b5 | `0x00be186c` | `0x008520d8` | PET_STABLE_SHOW |
| 0x1b6 | `0x00be1870` | `0x008520c4` | PET_STABLE_UPDATE |
| 0x1b7 | `0x00be1874` | `0x008520a8` | PET_STABLE_UPDATE_PAPERDOLL |
| 0x1b8 | `0x00be1878` | `0x00852094` | PET_STABLE_CLOSED |
| 0x1b9 | `0x00be187c` | `0x00852078` | CHAT_MSG_COMBAT_SELF_HITS |
| 0x1ba | `0x00be1880` | `0x0085205c` | CHAT_MSG_COMBAT_SELF_MISSES |
| 0x1bb | `0x00be1884` | `0x00852040` | CHAT_MSG_COMBAT_PET_HITS |
| 0x1bc | `0x00be1888` | `0x00852024` | CHAT_MSG_COMBAT_PET_MISSES |
| 0x1bd | `0x00be188c` | `0x00852008` | CHAT_MSG_COMBAT_PARTY_HITS |
| 0x1be | `0x00be1890` | `0x00851fe8` | CHAT_MSG_COMBAT_PARTY_MISSES |
| 0x1bf | `0x00be1894` | `0x00851fc4` | CHAT_MSG_COMBAT_FRIENDLYPLAYER_HITS |
| 0x1c0 | `0x00be1898` | `0x00851f9c` | CHAT_MSG_COMBAT_FRIENDLYPLAYER_MISSES |
| 0x1c1 | `0x00be189c` | `0x00851f78` | CHAT_MSG_COMBAT_HOSTILEPLAYER_HITS |
| 0x1c2 | `0x00be18a0` | `0x00851f50` | CHAT_MSG_COMBAT_HOSTILEPLAYER_MISSES |
| 0x1c3 | `0x00be18a4` | `0x00851f28` | CHAT_MSG_COMBAT_CREATURE_VS_SELF_HITS |
| 0x1c4 | `0x00be18a8` | `0x00851f00` | CHAT_MSG_COMBAT_CREATURE_VS_SELF_MISSES |
| 0x1c5 | `0x00be18ac` | `0x00851ed8` | CHAT_MSG_COMBAT_CREATURE_VS_PARTY_HITS |
| 0x1c6 | `0x00be18b0` | `0x00851eac` | CHAT_MSG_COMBAT_CREATURE_VS_PARTY_MISSES |
| 0x1c7 | `0x00be18b4` | `0x00851e80` | CHAT_MSG_COMBAT_CREATURE_VS_CREATURE_HITS |
| 0x1c8 | `0x00be18b8` | `0x00851e54` | CHAT_MSG_COMBAT_CREATURE_VS_CREATURE_MISSES |
| 0x1c9 | `0x00be18bc` | `0x00851e34` | CHAT_MSG_COMBAT_FRIENDLY_DEATH |
| 0x1ca | `0x00be18c0` | `0x00851e14` | CHAT_MSG_COMBAT_HOSTILE_DEATH |
| 0x1cb | `0x00be18c4` | `0x00851dfc` | CHAT_MSG_COMBAT_XP_GAIN |
| 0x1cc | `0x00be18c8` | `0x00851de0` | CHAT_MSG_COMBAT_HONOR_GAIN |
| 0x1cd | `0x00be18cc` | `0x00851dc4` | CHAT_MSG_SPELL_SELF_DAMAGE |
| 0x1ce | `0x00be18d0` | `0x00851da8` | CHAT_MSG_SPELL_SELF_BUFF |
| 0x1cf | `0x00be18d4` | `0x00851d8c` | CHAT_MSG_SPELL_PET_DAMAGE |
| 0x1d0 | `0x00be18d8` | `0x00851d74` | CHAT_MSG_SPELL_PET_BUFF |
| 0x1d1 | `0x00be18dc` | `0x00851d58` | CHAT_MSG_SPELL_PARTY_DAMAGE |
| 0x1d2 | `0x00be18e0` | `0x00851d3c` | CHAT_MSG_SPELL_PARTY_BUFF |
| 0x1d3 | `0x00be18e4` | `0x00851d14` | CHAT_MSG_SPELL_FRIENDLYPLAYER_DAMAGE |
| 0x1d4 | `0x00be18e8` | `0x00851cf0` | CHAT_MSG_SPELL_FRIENDLYPLAYER_BUFF |
| 0x1d5 | `0x00be18ec` | `0x00851ccc` | CHAT_MSG_SPELL_HOSTILEPLAYER_DAMAGE |
| 0x1d6 | `0x00be18f0` | `0x00851ca8` | CHAT_MSG_SPELL_HOSTILEPLAYER_BUFF |
| 0x1d7 | `0x00be18f4` | `0x00851c80` | CHAT_MSG_SPELL_CREATURE_VS_SELF_DAMAGE |
| 0x1d8 | `0x00be18f8` | `0x00851c58` | CHAT_MSG_SPELL_CREATURE_VS_SELF_BUFF |
| 0x1d9 | `0x00be18fc` | `0x00851c30` | CHAT_MSG_SPELL_CREATURE_VS_PARTY_DAMAGE |
| 0x1da | `0x00be1900` | `0x00851c08` | CHAT_MSG_SPELL_CREATURE_VS_PARTY_BUFF |
| 0x1db | `0x00be1904` | `0x00851bdc` | CHAT_MSG_SPELL_CREATURE_VS_CREATURE_DAMAGE |
| 0x1dc | `0x00be1908` | `0x00851bb0` | CHAT_MSG_SPELL_CREATURE_VS_CREATURE_BUFF |
| 0x1dd | `0x00be190c` | `0x00851b94` | CHAT_MSG_SPELL_TRADESKILLS |
| 0x1de | `0x00be1910` | `0x00851b6c` | CHAT_MSG_SPELL_DAMAGESHIELDS_ON_SELF |
| 0x1df | `0x00be1914` | `0x00851b44` | CHAT_MSG_SPELL_DAMAGESHIELDS_ON_OTHERS |
| 0x1e0 | `0x00be1918` | `0x00851b24` | CHAT_MSG_SPELL_AURA_GONE_SELF |
| 0x1e1 | `0x00be191c` | `0x00851b04` | CHAT_MSG_SPELL_AURA_GONE_PARTY |
| 0x1e2 | `0x00be1920` | `0x00851ae4` | CHAT_MSG_SPELL_AURA_GONE_OTHER |
| 0x1e3 | `0x00be1924` | `0x00851ac0` | CHAT_MSG_SPELL_ITEM_ENCHANTMENTS |
| 0x1e4 | `0x00be1928` | `0x00851aa4` | CHAT_MSG_SPELL_BREAK_AURA |
| 0x1e5 | `0x00be192c` | `0x00851a80` | CHAT_MSG_SPELL_PERIODIC_SELF_DAMAGE |
| 0x1e6 | `0x00be1930` | `0x00851a5c` | CHAT_MSG_SPELL_PERIODIC_SELF_BUFFS |
| 0x1e7 | `0x00be1934` | `0x00851a34` | CHAT_MSG_SPELL_PERIODIC_PARTY_DAMAGE |
| 0x1e8 | `0x00be1938` | `0x00851a10` | CHAT_MSG_SPELL_PERIODIC_PARTY_BUFFS |
| 0x1e9 | `0x00be193c` | `0x008519e0` | CHAT_MSG_SPELL_PERIODIC_FRIENDLYPLAYER_DAMAGE |
| 0x1ea | `0x00be1940` | `0x008519b0` | CHAT_MSG_SPELL_PERIODIC_FRIENDLYPLAYER_BUFFS |
| 0x1eb | `0x00be1944` | `0x00851980` | CHAT_MSG_SPELL_PERIODIC_HOSTILEPLAYER_DAMAGE |
| 0x1ec | `0x00be1948` | `0x00851954` | CHAT_MSG_SPELL_PERIODIC_HOSTILEPLAYER_BUFFS |
| 0x1ed | `0x00be194c` | `0x0085192c` | CHAT_MSG_SPELL_PERIODIC_CREATURE_DAMAGE |
| 0x1ee | `0x00be1950` | `0x00851904` | CHAT_MSG_SPELL_PERIODIC_CREATURE_BUFFS |
| 0x1ef | `0x00be1954` | `0x008518e0` | CHAT_MSG_SPELL_FAILED_LOCALPLAYER |
| 0x1f0 | `0x00be1958` | `0x008518c4` | CHAT_MSG_BG_SYSTEM_NEUTRAL |
| 0x1f1 | `0x00be195c` | `0x008518a8` | CHAT_MSG_BG_SYSTEM_ALLIANCE |
| 0x1f2 | `0x00be1960` | `0x0085188c` | CHAT_MSG_BG_SYSTEM_HORDE |
| 0x1f3 | `0x00be1964` | `0x00851878` | RAID_ROSTER_UPDATE |
| 0x1f4 | `0x00be1968` | `0x00851864` | UPDATE_PENDING_MAIL |
| 0x1f5 | `0x00be196c` | `0x0085184c` | UPDATE_INVENTORY_ALERTS |
| 0x1f6 | `0x00be1970` | `0x00851830` | UPDATE_TRADESKILL_RECAST |
| 0x1f7 | `0x00be1974` | `0x00851818` | OPEN_MASTER_LOOT_LIST |
| 0x1f8 | `0x00be1978` | `0x00851800` | UPDATE_MASTER_LOOT_LIST |
| 0x1f9 | `0x00be197c` | `0x008517f0` | START_LOOT_ROLL |
| 0x1fa | `0x00be1980` | `0x008517dc` | CANCEL_LOOT_ROLL |
| 0x1fb | `0x00be1984` | `0x008517c8` | CONFIRM_LOOT_ROLL |
| 0x1fc | `0x00be1988` | `0x008517b4` | INSTANCE_BOOT_START |
| 0x1fd | `0x00be198c` | `0x008517a0` | INSTANCE_BOOT_STOP |
| 0x1fe | `0x00be1990` | `0x00851788` | LEARNED_SPELL_IN_TAB |
| 0x1ff | `0x00be1994` | `0x00851770` | DISPLAY_SIZE_CHANGED |
| 0x200 | `0x00be1998` | `0x0085175c` | CONFIRM_TALENT_WIPE |
| 0x201 | `0x00be199c` | `0x0085174c` | CONFIRM_BINDER |
| 0x202 | `0x00be19a0` | `0x00851740` | MAIL_FAILED |
| 0x203 | `0x00be19a4` | `0x0085172c` | CLOSE_INBOX_ITEM |
| 0x204 | `0x00be19a8` | `0x0085171c` | CONFIRM_SUMMON |
| 0x205 | `0x00be19ac` | `0x00851708` | BILLING_NAG_DIALOG |
| 0x206 | `0x00be19b0` | `0x008516f0` | IGR_BILLING_NAG_DIALOG |
| 0x207 | `0x00be19b4` | `0x008516d8` | MEETINGSTONE_CHANGED |
| 0x208 | `0x00be19b8` | `0x008516c8` | PLAYER_SKINNED |
| 0x209 | `0x00be19bc` | `0x008516b4` | TABARD_SAVE_PENDING |
| 0x20a | `0x00be19c0` | `0x0085169c` | UNIT_QUEST_LOG_CHANGED |
| 0x20b | `0x00be19c4` | `0x00851680` | PLAYER_PVP_KILLS_CHANGED |
| 0x20c | `0x00be19c8` | `0x00851668` | PLAYER_PVP_RANK_CHANGED |
| 0x20d | `0x00be19cc` | `0x00851650` | INSPECT_HONOR_UPDATE |
| 0x20e | `0x00be19d0` | `0x0085163c` | UPDATE_WORLD_STATES |
| 0x20f | `0x00be19d4` | `0x00851620` | AREA_SPIRIT_HEALER_IN_RANGE |
| 0x210 | `0x00be19d8` | `0x00851600` | AREA_SPIRIT_HEALER_OUT_OF_RANGE |
| 0x211 | `0x00be19dc` | `0x008515ec` | CONFIRM_PET_UNLEARN |
| 0x212 | `0x00be19e0` | `0x008515d8` | PLAYTIME_CHANGED |
| 0x213 | `0x00be19e4` | `0x008515c4` | UPDATE_LFG_TYPES |
| 0x214 | `0x00be19e8` | `0x008515b4` | UPDATE_LFG_LIST |
| 0x215 | `0x00be19ec` | `0x00851594` | CHAT_MSG_COMBAT_FACTION_CHANGE |
| 0x216 | `0x00be19f0` | `0x00851584` | START_MINIGAME |
| 0x217 | `0x00be19f4` | `0x00851574` | MINIGAME_UPDATE |
| 0x218 | `0x00be19f8` | `0x00851568` | READY_CHECK |
| 0x219 | `0x00be19fc` | `0x00851554` | RAID_TARGET_UPDATE |
| 0x21a | `0x00be1a00` | `0x00851540` | GMSURVEY_DISPLAY |
| 0x21b | `0x00be1a04` | `0x00851528` | UPDATE_INSTANCE_INFO |
| 0x21d | `0x00be1a0c` | `0x0085150c` | CHAT_MSG_RAID_BOSS_EMOTE |
| 0x21e | `0x00be1a10` | `0x008514f8` | COMBAT_TEXT_UPDATE |
| 0x21f | `0x00be1a14` | `0x008514e8` | LOTTERY_SHOW |
| 0x220 | `0x00be1a18` | `0x008514d4` | CHAT_MSG_FILTERED |
| 0x221 | `0x00be1a1c` | `0x008514c0` | QUEST_WATCH_UPDATE |
| 0x222 | `0x00be1a20` | `0x008514a8` | CHAT_MSG_BATTLEGROUND |
| 0x223 | `0x00be1a24` | `0x00851488` | CHAT_MSG_BATTLEGROUND_LEADER |
| 0x224 | `0x00be1a28` | `0x00851474` | LOTTERY_ITEM_UPDATE |


## FrameScript_CopyEventNames

`FrameScript_CopyEventNames` at `0x00703d90`, catalog name `FrameScript_CopyEventNames`, size 178. Fastcall: `ecx` is the source pointer array, `edx` is the count. `ret` at `0x00703e41` pops no stack dword. Returns void. No failure value. The resize return and the dup return are not tested.

Reads, in order:

1. Uint32 at `0x00ceef64`. If it is nonzero, for each index below that count, read the uint32 at `0x00ceef68` and call `FrameScript_ClearEventObject` at `0x00701a40` (entered) with `ecx` = that pointer plus index times `0x10`.
2. Uint32 at `0x00ceef68`. If it is nonzero, push 0, push `0xfffffffe`, push the C string `.?AVFrameScript_EventObject@@` at `0x00872990`, and push that pointer, then call `SMem3_FreeLockedAlways1` at `0x00646430` (not entered).
3. After the resize call, for each index below the count argument: read the uint32 at `source + index * 4`. If it is nonzero, read the byte at that address and compare it with 0. A null pointer or a zero first byte stores nothing for that index. Otherwise push `0x51c`, push the C string `E:\build\buildWoW\ENGINE\SOURCE\FrameScript\FrameScript.cpp` at `0x008729b0`, push the source pointer, and call `SStr_Dup` at `0x0064a620` (not entered).

Compares: the old count against 0, the index against that count, the array pointer against 0, the new count against 0, each source pointer against 0, and the first byte against 0.

Stores: uint32 0 at `0x00ceef60`, uint32 0 at `0x00ceef64`, and uint32 0 at `0x00ceef68`, then `FrameScript_EventObject_Resize` at `0x007053b0` (not entered) with `ecx` = `0x00ceef60` and the count pushed. For each kept name, the `eax` returned by `SStr_Dup` is stored as the uint32 at `DAT_00ceef68 + index * 0x10`. That is `at_0x0`. This loop does not write `at_0x4`, `at_0x8`, or `at_0xc`.

`FrameScript_ClearEventObject` was entered. Fastcall `ecx` is the record. It reads the uint32 at `at_0x0`. If that pointer is nonzero, it pushes 0, `0x4d`, the same `FrameScript.cpp` C string at `0x008729b0`, and that pointer, then calls `SMem3_FreeLockedAlways1` at `0x00646430` (not entered). It then reads the uint32 at `at_0xc`. While that dword is nonzero and its low bit is clear, it reads the uint32 at node `at_0x0` and node `at_0x4`. If node `at_0x0` is 0, it reads `at_0xc` again. Otherwise it writes the link through: if node `at_0x4` is 0 or its low bit is set, the destination is node `at_0x4` with bit 0 cleared; if not, the destination is node `at_0x4` plus (node minus the uint32 at `*(node at_0x0)+4`). It stores node `at_0x0` through that destination, stores node `at_0x4` at `*(node at_0x0)+4`, and stores 0 at node `at_0x0` and node `at_0x4`. After the walk, it reads the uint32 at record `at_0x8`. If that is nonzero, it unlinks it with the same bit-0 test against `at_0xc`, then stores 0 at `at_0x8` and `at_0xc`. Returns void. No failure value. `at_0x4` is not read.

Not entered: 0x00646430, 0x0064a620, 0x006f31a0, 0x006f3890, 0x006f3a40, 0x006f3bc0, 0x006f3e20, 0x006f5310, 0x006f5400, 0x00704d50, 0x00704f10, 0x007053b0
