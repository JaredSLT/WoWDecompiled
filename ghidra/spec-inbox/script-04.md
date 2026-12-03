# script-04

Cast and autocast script handlers. `ecx` on entry is the Lua state. A stack index is the `edx` passed to the Lua helper. None of these bodies read an inbound packet. None append an opcode. A callee named below was not opened. `TheTruncateItCalls` is `0x0040a2b0`. `lua_isnumber` is `0x006f34d0`. `lua_tonumber` is `0x006f3620`. `Lua_TypeTagIs3Or4` is `0x006f3510`. `lua_tostring_Index2adr` is `0x006f3690`. `FrameScript_CoerceEnabled` is `0x006f1c10`. `luaL_error` is `0x006f4940`. `lua_pushnumber` is `0x006f3810`. `Lua_lua_pushnil` is `0x006f37f0`. `TheActivePlayerGetter` is `0x00468550`. `TheTypedLookup` is `0x00468460`.

## CastShapeshiftForm

`0x004b4810`, catalog name `CastShapeshiftForm`, size 400. One argument, stack index 1. Return count 0 on every path, including the usage failure.

`lua_tonumber` on index 1, then `fcomp` the double at `0x00802970` (eight zero bytes, 0.0). `test ah, 0x44` / `jp` continues. Falling through calls `luaL_error` with `Usage: CastShapeshiftForm(index)` at `0x00846a90` and returns 0. There is no `lua_isnumber` in this body. A second `lua_tonumber` of index 1 is truncated and then decremented. That index is compared unsigned with the uint32 at `0x00b71104` (`jae` fails).

`TheActivePlayerGetter` is called with a pushed `0x90`. `TheTypedLookup` gets `ecx` `0x10`, `edx` `0x008364b4` (the bytes there are `..\Object/ObjectClient/Player_C.h`), and the getter's `eax` then `edx` pushed. A zero lookup fails the same way as a failed index.

If the decremented index is unsigned below `0x00b71104` and the player is nonzero, the uint32 at `0x00b71108 + index*4` must be signed `>= 0` and signed `<=` the uint32 at `0x00c0d78c`. The pointer at `0x00c0d788 + that_id*4` must be nonzero. Any miss returns 0 with no further call. That pointer is the form record below.

Three uint32s at the record's `at_0x16c`, stride 4, are compared with `0x24`. On a match, the uint32 at `record + 0x1a8 + slot*4` is read. Zero falls through to the `at_0x1d8` path. Signed below 0, or signed above the uint32 at `0x00c0d778`, goes to the try-cast call. Otherwise the pointer at `0x00c0d774 + id*4` must be nonzero, and the byte at `player at_0x110 + 0x212` must equal that id. A miss goes to try-cast. If bit 1 of the byte at that row's `at_0x2c` is set, return 0 and do not call. If it is clear, `Spell_C_SendCancelAura` at `0x006e7040` is called with `ecx` equal to the uint32 at the record's `at_0x0`, and this function returns 0.

If no slot matched `0x24`, or the matched id was 0: the uint32 at the record's `at_0x1d8` must be nonzero, else try-cast. The uint32 at the record's `at_0x0` is the id. `0x30` uint32s at `player at_0x110 + 0xa4` are compared with that id. On a match, `eax = index >> 1` (arithmetic, for a nonnegative index) and `ecx = index & 0x80000001`, with the negative adjustment `dec` / `or 0xfffffffe` / `inc`. The byte at `(index >> 1) + player_at_0x110 + 0x164` is shifted right by `cl << 2` and bit 0 is tested. A set bit calls `Spell_C_SendCancelAura` with `ecx` that same record id and returns 0. The loop ending, or no match, falls through to try-cast.

Try-cast: `Player_C_TryCast` at `0x006e5a90` with `ecx` the uint32 at the record's `at_0x0`, `edx` 0, and two pushed zeros. Return 0. No opcode is appended in this body.

## CastSpellByName

`0x004b4ab0`, catalog name `CastSpellByName`, size 130. Arguments are index 1 and index 2. Return count 0. Failure return 0.

Index 1 must pass `Lua_TypeTagIs3Or4`. If not, `luaL_error` with `Usage: CastSpellByName(name [, onSelf])` at `0x00846adc` and return 0. Before the coerce, this body reads the uint32 at `0x00b4e2dc` and the uint32 at `0x00b4e2d8`. `FrameScript_CoerceEnabled` is called with `edx` 2 and a pushed 0. Nonzero replaces that pair with `edx:eax` from `TheActivePlayerGetter` (no `0x90` is pushed here). Zero keeps the two globals.

Index 1 is read with `lua_tostring_Index2adr`. `SpellQuery_SplitChrR_CutCodepoint29_ThenFind` at `0x004b3950` gets `ecx` that C string and `edx` the address of a local dword. If `eax` is signed below 0, return 0 and do not call the cast. Otherwise `SpellBook_CastSlot` at `0x004b3300` gets `ecx` that `eax`, `edx` the local dword, and the pair pushed (the getter pair, or the two globals). Return 0. No opcode in this body.

## GetActionAutocast

`0x004e6f90`, catalog name `GetActionAutocast`, size 186. One argument, stack index 1. Return count 2 when the argument is a number, or 0 on the usage failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetActionAutocast(slot)` at `0x0084bfd4` and return 0. Truncate, then `dec`. `ActionBar_SpellFromSlotTag` at `0x004e5a50` gets `ecx` that value and `edx` the address of a stack dword. This body then reads that uint32. Zero skips `GetSpellAutocast_FindEntry`. Nonzero calls `GetSpellAutocast_FindEntry` at `0x004bd160` with `ecx` equal to the `eax` from `0x004e5a50`.

The entry pointer starts at 0. If it is nonzero, the uint32 at the entry's `at_0x0` is shifted right 31 and bit 0 of that byte is tested. Set: `lua_pushnumber` of the double whose low dword is 0 and high dword is `0x3ff00000`. Clear, or a null entry: `Lua_lua_pushnil`. Then, if the entry is nonzero, the same uint32 is shifted right 30 and bit 0 is tested. Set: push that same 1.0 double and return 2. Clear, or a null entry: `Lua_lua_pushnil` and return 2. No store. No opcode.

Not entered: 0x0040a2b0, 0x00468460, 0x00468550, 0x004b3300, 0x004b3950, 0x004bd160, 0x004e5a50, 0x006e5a90, 0x006e7040, 0x006f1c10, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f4940
