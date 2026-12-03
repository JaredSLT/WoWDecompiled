# script-05

Guild script handlers. A usage `luaL_error` is a failed argument check, not the behavior of the success path. Opcode values below are the uint32 immediates these bodies append, or the uint32 a callee that was entered appends. No public opcode name is an exe string here.

A sending body builds a 0x18-byte local. The dword at +0x00 is the address `0x007ff9e4`. The dwords at +0x04, +0x08, +0x0c, and +0x10 are 0. The dword at +0x14 is `0xffffffff`, then 0 just before the send. `CDataStore_AppendU32` at `0x00418190` writes one uint32 and adds 4 to the cursor at +0x10. `CDataStore_AppendU32_SendChat` at `0x004181f0` does the same write. `Store_Store_AppendBytesOrInvalidParam` at `0x00418430` takes a pointer: 0 calls `SErr_SetCachedError` at `0x0064e850` with `0x57`; a nonzero pointer uses `SStr_Len` at `0x0064a6f0` and passes the pointer and that length plus 1 to `Store_SErr_SetCachedError` at `0x00418570`, so the counted bytes include the NUL. `TheSendFanIn` at `0x005ab630` calls `ClientServices_GetNetConnection` at `0x005ab490` and, when that is nonzero, `NetClient_SendBufIfState6` at `0x005379a0`. After the send, the dword at local +0x0c is compared with `0xffffffff`. Not equal calls the dword at `0x007ff9e8`. That image dword is `0x00417bd0`. Those four callees of the helpers were not entered. `TheTruncateItCalls` at `0x0040a2b0` sets the x87 round-control bits to toward zero (`or ah, 0xc`), `fistp`s a qword, and the callers keep eax.

## GuildUninviteByName

`GuildUninviteByName` at `0x0048afb0`, catalog name `GuildUninviteByName`, size 160. Argument `name`. Return count 0 on every path, including the usage failure.

Reads argument 1 (`edx` is 1) through `Lua_TypeTagIs3Or4` at `0x006f3510`. That returns 1 only when the type tag is 3 or 4. A 0 result calls `luaL_error` at `0x006f4940` and returns 0. Otherwise the C string is `lua_tostring_Index2adr` at `0x006f3690` on the same index.

Compares the post-send dword at the local +0x0c with `0xffffffff`.

Stores the local described above. Appends uint32 `0x8e`, then the C string. Sends. No other store.

Failure return is 0. That is also the success return. Opcode `0x8e`.

## GuildPromoteByName

`GuildPromoteByName` at `0x0048b050`, catalog name `GuildPromoteByName`, size 160. Argument `name`. Return count 0.

Same reads, compare, local, and failure return as `GuildUninviteByName`. The appended uint32 is `0x8b`, then the C string. Opcode `0x8b`.

## GuildDemoteByName

`GuildDemoteByName` at `0x0048b0f0`, catalog name `GuildDemoteByName`, size 160. Argument `name`. Return count 0.

Same reads, compare, local, and failure return as `GuildUninviteByName`. The appended uint32 is `0x8c`, then the C string. Opcode `0x8c`.

## GuildSetLeaderByName

`GuildSetLeaderByName` at `0x0048b190`, catalog name `GuildSetLeaderByName`, size 212. Argument `name`. Return count 0.

Reads argument 1 the same way. The first byte of the C string is compared with 0. When it is not 0, `SStr_CmpNI` at `0x0064a4c0` compares that string with the exe string `target` at `0x008428d8`, cap `0x7fffffff`. A 0 result from that compare, and a 0 first byte, both skip the string append. The uint32 `0x90` is still appended and the local is still sent.

Compares the post-send dword at local +0x0c with `0xffffffff`. Failure return 0. Opcode `0x90`.

## GuildSetMOTD

`GuildSetMOTD` at `0x0048b270`, catalog name `GuildSetMOTD`, size 180. Argument `message`. Return count 0.

Reads argument 1 the same way. Compares the first byte of the C string with 0. A 0 byte skips the string append. Appends uint32 `0x91` either way, then sends.

Compares the post-send dword at local +0x0c with `0xffffffff`. Failure return 0. Opcode `0x91`.

## SetGuildRecruitmentMode

`SetGuildRecruitmentMode` at `0x004a0060`, catalog name `SetGuildRecruitmentMode`, size 100. Argument `mode`. Return count 0. This body sends no opcode.

Reads argument 1 through `lua_isnumber` at `0x006f34d0` (`edx` is 1). A 0 result calls `luaL_error` and returns 0. Otherwise `lua_tonumber` at `0x006f3620` and `TheTruncateItCalls`. The truncated eax is compared with 0 (`jl` rejects) and with 2 (`jge` rejects). Accepted values are 0 and 1. Anything else calls `luaL_error` and returns 0.

On 0 or 1, `Player_C_SetGuildRecruitmentMode` at `0x0049ea70` stores that int at `0x00843608`. When the stored value is 1 it calls `Player_C_AutoGuildRecruitment` at `0x0049ea90`. Then `FrameScript_SignalEvent` at `0x00703e50` is called with `ecx` = `0x18b`. No store in this body besides that callee's dword. Failure return 0.

## GetGuildInfo

`GetGuildInfo` at `0x004c9330`, catalog name `GetGuildInfo`, size 307. Argument `unit`. Return count 3, or 0 when the argument check fails. This body appends no opcode. A query inside `GuildStats_GetOrQuery` can append uint32 `0x54`, below.

Reads argument 1 through `Lua_TypeTagIs3Or4`. Failure calls `luaL_error` and returns 0. The C string from `lua_tostring_Index2adr` is passed to `ScriptEvents_LookupUnit` at `0x00515940`. A 0 lookup takes the empty return below.

The object's pointer at +0x8 is read. The uint32 at that pointer +0x8 is shifted right by 4 and bit 0 is tested. Clear takes the empty return. The uint32 at the pointer at object +0xe68, plus `0xc`, is read and compared with 0. Zero takes the empty return. The two uint32 at the pointer at object +0x8 (the pair at +0 and +4) are copied. `GuildStats_GetOrQuery` at `0x00560e30` is called with `ecx` = `0x00c0e1ec`, the key uint32, a pointer to that pair, the callback `0x004c9470`, and two 0 arguments. `Player_SignalCollectedUnitTokensWhenFlag` at `0x004c9470` calls `Player_SignalCollectedUnitTokens` at `0x00515e50` only when its flag byte is nonzero.

A 0 return from the query pushes nil, nil, and double 0, and returns 3. A nonzero return reads the uint32 at object +0xe68 plus `0x10`. That value times `0x40`, plus the query pointer, plus `0x64`, is copied by `SStr_CopyCapped` at `0x0064a5a0` into a `0x48`-byte stack buffer with cap `0x7fffffff`. `ChatFrame_FilterProfanity` at `0x004a1a60` is called with `dl` = 1 and that buffer. Pushes, in order: the C string at the query pointer +4, the stack buffer, and the uint32 at object +0xe68 plus `0x10` as a double (high dword forced to 0). Return 3. No store in this body.

`GuildStats_GetOrQuery` was entered. A 0 key returns 0 and does not send. When the uint32 at `0x00c0e1ec+0x24` is `0xffffffff`, or the cache walk misses, and the callback argument is nonzero, it appends the uint32 at `0x00c0e1ec+0x30`, then the key uint32. If the byte at `0x00c0e1ec+0x38` is nonzero it also appends the two guid uint32 through `CDataStore_Append8_SendIgnoredGuid` at `0x00418370`, then calls `TheSendFanIn` and returns 0. The init at `0x00554d20` calls `GuildCache_InitSelfListVftAndArgs` at `0x00560460` with `ecx` = `0x00c0e1ec` and stores `0x54` at that object's +0x30, so the appended opcode field is `0x54`. A hit whose byte at the record +0x314 is nonzero returns the record plus `0x18` and does not send. The other calls inside `0x00560e30` were not used as field layout.

## GetGuildRosterInfo

`GetGuildRosterInfo` at `0x004d1200`, catalog name `GetGuildRosterInfo`, size 627. Argument `index`. Return count 10, or 0 when the argument is not a number. This body appends no opcode. The same `GuildStats_GetOrQuery` path as `GetGuildInfo` can append `0x54`. The callback here is `0x004d1480`.

Reads argument 1 through `lua_isnumber`. Failure calls `luaL_error` and returns 0. Pushes `0x90`, calls `TheActivePlayerGetter` at `0x00468550`, then `TheTypedLookup` at `0x00468460`. The getter does not read `0x90` and returns 0,0 when the dword at `0x00b41414` is 0; otherwise it reads the two uint32 at that pointer +0xc0 and +0xc4. The lookup's `ecx` mask is `0x10`. It passes the two guid halves to `RawGuidLookup` at `0x00464870` and returns 0 unless the uint32 at (found +0x8) +0x8 has a bit in common with `0x10`. The `edx` value `0x008364b4` is not read by the lookup. `0x90` is popped by the lookup's `ret 0xc` and is not read.

A 0 player, a 0 query, an index that fails the range test, or a 0 roster pointer takes the empty return. The index is truncated, decremented, and rejected when it is unsigned-above-or-equal to the dword at `0x00b73118`. The roster pointer is the dword at (`0x00b72704`'s dword) plus that index times 4.

On a hit, reads and pushes, in order:

1. C string at the roster record +0x8.
2. C string copied from query + `0x64` + (uint32 at record +0x44) * `0x40`, cap `0x7fffffff`, into a `0x48`-byte stack buffer, then `ChatFrame_FilterProfanity` with `dl` = 1.
3. The uint32 at record +0x44, as a double with the high dword set to 0.
4. The signed dword at record +0x38, as a double.
5. The signed dword at record +0x3c. Nil when it is below 0, above the dword at `0x00c0def8`, or when the pointer at (`0x00c0def4`'s dword) plus that index times 4 is 0. Otherwise the C string pointer at that record plus (the dword at `0x00c0e080`) * 4 plus `0x14`.
6. The signed dword at record +0x40, with the same tests against the dword at `0x00c0e04c` and the table at `0x00c0e048`. The string offset is (the dword at `0x00c0e080`) * 4 plus `0x2c`.
7. `ChatLine_FilterProfanityThenPlus4e` at `0x004d09b0` is called with the record in `ecx`. It calls `ChatLine_FilterProfanityIf4d` at `0x004d09d0` and returns the record plus `0x4e`. That pointer is pushed.
8. `ChatLine_FilterProfanityThenPlusCe` at `0x004d09c0` does the same and returns the record plus `0xce`.
9. The uint32 at record +0x48 compared with 0. Zero pushes nil. Nonzero pushes the double 1.0 (`0`, `0x3ff00000`).
10. The byte at record +0x4c. Bit `0x4` calls `FrameScript_GetText` at `0x00703bf0` with `ecx` = the exe string `CHAT_FLAG_DND` at `0x00849adc`, `edx` = `0xffffffff`, and a pushed 0, then pushes the returned pointer. Else bit `0x2` does that with `CHAT_FLAG_AFK` at `0x00849acc`. Else it pushes the empty C string at `0x00882748`.

The empty return pushes nil, nil, double 0, double 0, nil, nil, nil, nil, nil, and the empty C string at `0x00882748`, then returns 10. No store in this body. `GuildRoster_SignalUpdate198WhenFlag` at `0x004d1480` calls `GuildRoster_SignalUpdate198` at `0x004d1160` only when its flag byte is nonzero.

## GetGuildRosterLastOnline

`GetGuildRosterLastOnline` at `0x004d14a0`, catalog name `GetGuildRosterLastOnline`, size 312. Argument `index`. Return count 4, or 0 when the argument is not a number. Sends no opcode. Reads nothing from a packet.

`lua_isnumber` on argument 1. Failure calls `luaL_error` and returns 0. The truncated index is decremented and must be unsigned-below the dword at `0x00b73118`. The roster pointer is the dword at (`0x00b72704`'s dword) plus that index times 4, and it must be nonzero. The uint32 at that record +0x48 must be 0. Any failed test pushes four nils and returns 4.

On that path it reads the float at record +0x150. Call that float F. The floats are the dwords at `0x0080733c` (`0x3b338cfa`), `0x00807338` (`0x43b68000`, 365.0), `0x00807334` (`0x3d088889`), `0x00807330` (`0x41f00000`, 30.0), and `0x0080732c` (`0x41c00000`, 24.0). Toward-zero truncations:

- t0 = trunc(F * the float at `0x0080733c`)
- rem1 = F - t0 * the float at `0x00807338`
- t1 = trunc(rem1 * the float at `0x00807334`)
- rem2 = rem1 - t1 * the float at `0x00807330`
- t2 = trunc(rem2)
- t3 = trunc((rem2 - t2) * the float at `0x0080732c`)

Pushes t0, t1, t2, and t3 as doubles, and returns 4. No store.

## GuildRosterSetPublicNote

`GuildRosterSetPublicNote` at `0x004d15e0`, catalog name `GuildRosterSetPublicNote`, size 280. Arguments `index`, `note`. Return count 0.

`lua_isnumber` on argument 1, then `Lua_TypeTagIs3Or4` on argument 2 (`edx` is 2). Either failure calls `luaL_error` and returns 0. The truncated index is decremented. If it is unsigned-below the dword at `0x00b73118`, the roster pointer is the dword at (`0x00b72704`'s dword) plus that index times 4; otherwise the pointer is 0. Argument 2 is the C string from `lua_tostring_Index2adr`. A 0 roster pointer or a 0 string returns 0 and does not send.

`ChatLine_FilterProfanityThenPlus4e` is called with the roster pointer in `ecx` and the note pointer pushed with cap `0x7fffffff`. It returns the roster pointer plus `0x4e`. `SStr_CmpN` at `0x0064a480` compares that pointer with the note, cap `0x7fffffff`. A 0 result returns 0 and does not send. A nonzero result appends uint32 `0x234`, the C string at the roster record +0x8, and the note, then sends. The post-send dword at local +0x0c is compared with `0xffffffff`. Opcode `0x234`.

## GuildRosterSetOfficerNote

`GuildRosterSetOfficerNote` at `0x004d1700`, catalog name `GuildRosterSetOfficerNote`, size 280. Arguments `index`, `note`. Return count 0.

Same reads, range test, and compare as `GuildRosterSetPublicNote`, except the filter callee is `ChatLine_FilterProfanityThenPlusCe`, which returns the roster pointer plus `0xce`. A differing note appends uint32 `0x235`, the C string at the roster record +0x8, and the note, then sends. Opcode `0x235`. Failure return 0.

## SetGuildRosterSelection

`SetGuildRosterSelection` at `0x004d1820`, catalog name `SetGuildRosterSelection`, size 106. Argument `index`. Return count 0. Sends no opcode. Reads no packet.

`lua_isnumber` on argument 1. Failure calls `luaL_error` and returns 0. The truncated index is decremented and compared, unsigned, with the dword at `0x00b73118`. Below that count, the roster pointer is the dword at (`0x00b72704`'s dword) plus the index times 4. This body does not compare that pointer with 0. It stores the uint32 at the record +0 into `0x00b73128` and the uint32 at +0x4 into `0x00b7312c`. An index that is not below the count stores 0 at both `0x00b73128` and `0x00b7312c`.

## GuildControlGetRankName

`GuildControlGetRankName` at `0x004d1e90`, catalog name `GuildControlGetRankName`, size 262. Argument `index`. Return count 1, or 0 when the argument is not a number. This body appends no opcode. The same `GuildStats_GetOrQuery` path as `GetGuildInfo` can append `0x54`. The callback is `0x004d1480`.

Same player read as `GetGuildRosterInfo` (`0x90` pushed, getter, lookup mask `0x10`). The truncated index is decremented and must be unsigned-below the dword at `0x00b73120`, and the player must be nonzero. The query key is the uint32 at player +0xe68 plus `0xc`, and the guid pair is the two uint32 at the pointer at player +0x8. A 0 query pushes nil and returns 1.

A nonzero query copies from query + `0x64` + (index after the decrement) * `0x40` into a `0x50`-byte stack buffer, cap `0x7fffffff`, runs `ChatFrame_FilterProfanity` with `dl` = 1, pushes that buffer, and returns 1. No store in this body.

## GuildControlSetRank

`GuildControlSetRank` at `0x004d1fa0`, catalog name `GuildControlSetRank`, size 64. Argument `rank`. Return count 0. Sends no opcode.

`lua_isnumber` on argument 1. Failure calls `luaL_error` and returns 0. The truncated value is decremented and passed in `ecx` to `GuildControlSetRank_MaskFlagPairs` at `0x004d1080`, which was entered. If that `ecx` is signed-below 0 or not below `0xd`, it stores `0xffffffff` at `0x0084966c` and returns. Otherwise it stores `ecx` at `0x0084966c`. If `ecx` is unsigned-below 10, the rank bits are the uint32 at `0x00b726d0` plus `ecx` * 4; otherwise the bits are 0. For `u` = 0, 8, ... while `u` < `0x68`, it stores (the uint32 at `0x00849670` + `u`) AND those bits into the uint32 at `0x00849674` + `u`. The image masks at `0x00849670`, stride 8, are `0x1`, `0x2`, `0x4`, `0x8`, `0x80`, `0x100`, `0x10`, `0x20`, `0x1000`, `0x2000`, `0x4000`, `0x8000`, `0x10000`. The image dword at `0x0084966c` is `0xffffffff`, and each flag dword beside those masks is 0. Failure return 0.

## GuildControlSetRankFlag

`GuildControlSetRankFlag` at `0x004d2070`, catalog name `GuildControlSetRankFlag`, size 88. Arguments `index`, `enabled`. Return count 0. Sends no opcode.

`lua_isnumber` on argument 1. Failure calls `luaL_error` and returns 0. The truncated index is decremented and compared, unsigned, with `0xd`. At or above `0xd` it stores nothing and returns 0. Below `0xd`, `FrameScript_CoerceEnabled` at `0x006f1c10` is called with `edx` = 2, a pushed default 0, and the script state in `ecx`. The returned uint32 is stored at `0x00849674` plus that index times 8.

The coerce callee was entered. Type tag 0 returns 0. Type tag 1 returns `Lua_TruthyFromIndex2adr` at `0x006f3660`. Type tag 3 truncates the number. Type tag 4 reads the first byte: `0x30`, `0x46`, `0x4e`, `0x66`, and `0x6e` return 0; `0x31` through `0x39`, `0x54`, `0x59`, `0x74`, and `0x79` return 1. Any other first byte is compared, case-insensitive, cap `0x7fffffff`, with the exe strings `off` at `0x00871460`, `disabled` at `0x00853758`, `on` at `0x0087145c`, and `enabled` at `0x00853764`. `off` and `disabled` return 0. `on` and `enabled` return 1. Anything else returns the pushed 0. Other type tags return that 0. Failure return 0.

## GuildControlSaveRank

`GuildControlSaveRank` at `0x004d20d0`, catalog name `GuildControlSaveRank`, size 305. Argument `name`. Return count 0.

Argument 1 must be type 3 or 4 or it calls `luaL_error` and returns 0. The C string must be nonzero and its first byte must be nonzero, or it returns 0 without sending. `GuildControl_Utf16LenFromUtf8` at `0x0065b250` is called with that string, cap `0x7fffffff`, and 0. The return minus 1 must be signed-at-least 1 and signed-at-most `0x10`. The dword at `0x0084966c` must be unsigned-below the dword at `0x00b73120`. A failed test returns 0 and does not send.

The starting bits are the uint32 at `0x00b726d0` plus the dword at `0x0084966c` times 4 when that dword is unsigned-below 10, else 0. For `u` = 0, 8, ... while `u` < `0x68`, it reads the mask at `0x00849670` + `u` and the flag dword at `0x00849674` + `u`. A 0 flag clears those mask bits. A nonzero flag sets them. Appends uint32 `0x231`, that rank dword, the combined bits, and the name C string, then sends. The post-send dword at local +0x0c is compared with `0xffffffff`. Opcode `0x231`. Failure return 0.

## GuildControlAddRank

`GuildControlAddRank` at `0x004d2210`, catalog name `GuildControlAddRank`, size 207. Argument `name`. Return count 0.

Argument 1 must be type 3 or 4 or it calls `luaL_error` and returns 0. The C string must be nonzero and its first byte nonzero. `GuildControl_Utf16LenFromUtf8` is called the same way as `GuildControlSaveRank`, and the return minus 1 must be in 1..`0x10` inclusive. The dword at `0x00b73120` must be unsigned-below `0xa`. A failed test returns 0 and does not send.

Otherwise appends uint32 `0x232` and the name, then sends. The post-send dword at local +0x0c is compared with `0xffffffff`. Opcode `0x232`. Failure return 0.

## SetGuildInfoText

`SetGuildInfoText` at `0x004d2380`, catalog name `SetGuildInfoText`, size 160. Argument `text`. Return count 0.

Argument 1 must be type 3 or 4 or it calls `luaL_error` and returns 0. There is no empty-string test. Appends uint32 `0x2fc` and the C string from `lua_tostring_Index2adr`, then sends. The post-send dword at local +0x0c is compared with `0xffffffff`. Opcode `0x2fc`. Failure return 0.

## BuyGuildCharter

`BuyGuildCharter` at `0x004f5260`, catalog name `BuyGuildCharter`, size 105. Argument `guildName`. Return count 1 after the argument check, or 0 when that check fails.

Argument 1 must be type 3 or 4 or it calls `luaL_error` and returns 0. The C string from `lua_tostring_Index2adr` is passed to `FormatMsg_UnlessCalleeReturns0xd` at `0x004f5160`. That callee calls `NameFilter_SpaceDelimCap0x18` at `0x006c9b70`. A return of `0xd` makes `FormatMsg_UnlessCalleeReturns0xd` return 1. Return 0 calls `Player_C_FormatIndexedMessage` at `0x00496720` with `0x75`. Return 1 uses `0x76`. Return 4 uses `0x77`. Return 5 uses `0x78`. Return 6 uses `0x79`. Return `0xa` uses `0x7a`. Return `0xb` uses `0x7b`. Any other value except `0xd` uses `0x73`. Those paths return 0 from the format callee. Those constants are arguments of `0x00496720`, not opcodes.

When the format callee returns 0, this script pushes nil and returns 1. It does not send. When it returns nonzero, `Player_C_BuyGuildCharterBody` at `0x004f5050` is called with the name in `ecx`, and this script then pushes the double 1.0 and returns 1 even if the body did not send.

The body was entered. It returns without sending unless the name pointer is nonzero, the first byte is nonzero, and the pair at `0x00bdceb0` and `0x00bdceb4` is not both 0. It uses the same player getter and lookup mask `0x10` as `GetGuildRosterInfo`. A 0 player returns without sending. A nonzero uint32 at player +0xe68 plus `0xc` calls `Player_C_FormatIndexedMessage` with `0x53` and returns. Otherwise the two uint32 at the pointer at player +0x8 are compared with the getter's pair. Equal reads the uint32 at player +0xe68 plus `0xf70`; not equal uses 0. That value compared unsigned-below the dword at `0x00bdce50` calls `Player_C_FormatIndexedMessage` with `0x25` and returns. Otherwise the name is copied and `Player_C_SendPetitionBuy` at `0x005eec70` is called with a pointer to `0x00bdceb0`. That callee appends uint32 `0x1bd`, then the two uint32 at that pointer through `CDataStore_Append8_SendIgnoredGuid`, then calls `CDataStore_AppendGuidTwoCStr_Count4ef_ChatU32` at `0x007c78f0`, then `TheSendFanIn`. Opcode `0x1bd` on that path only.

Not entered: 0x00417bd0, 0x00418570, 0x00464870, 0x00496720, 0x0049ea90, 0x004a1a60, 0x004d09d0, 0x004d1160, 0x00515940, 0x00515e50, 0x005379a0, 0x005ab490, 0x0064a480, 0x0064a4c0, 0x0064a5a0, 0x0064a6f0, 0x0064e850, 0x0065b250, 0x006c9b70, 0x006f3400, 0x006f3620, 0x006f3660, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f3840, 0x006f4940, 0x00703bf0, 0x00703e50, 0x007c78f0
