# Data replacement facts

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (https://github.com/samwhosung/wow-1121-client-internals). Record sizes, the 196-byte cvar record, console colours, and system-message colours already written in this wiki are not repeated.

## DBC open

`0x006477a0` is 24 bytes. `0x00648460` is 373 bytes. `0x00648730` is 126 bytes. The note names those three as the first file's open, read, and close. `0x00648460` is also the typed column reader. `0x0053f8b0` is 4120 bytes. The note's AreaTable load address `0x0053fc00` sits in `0x0053f8b0`. `0x00574070` is 870 bytes and is the AreaTable row reader. `0x006579b0` and `0x006579c0` are 8 bytes each. The note places them on either side of that reader's type dispatch.

The thirteen cache objects below are a different path from this loader.

## Cache objects

`0x00554ff0` is 239 bytes. It calls `0x005ab650` fourteen times. Each call passes one zero byte, the opcode in ecx, and the handler in edx. `0x00554f40` holds twelve of the constructors. 0x00554fc8 is 10 bytes and transfers to the thirteenth. The objects run from `0x00c0e084` through `0x00c0e354`, stride `0x3c`. The note's written start is `0x00c0e0c0`, one object higher. The image's pointer table whose address is `0x0080912c` begins with `0x00556140`.

| Object | Constructor | Opcode | Handler |
|---|---|---|---|
| `0x00c0e354` | `0x005572b0`, 1055 bytes | `0x61` | `0x005550e0`, 28 bytes, calls `0x00556e20` |
| `0x00c0e318` | `0x00558da0`, 1055 bytes | `0x5f` | `0x00555100`, 28 bytes, calls `0x005588e0` |
| `0x00c0e2dc` | `0x0055a7a0`, 1055 bytes | `0x2c5` | `0x00555120`, 28 bytes, calls `0x0055a310` |
| `0x00c0e2a0` | `0x0055c270`, 1061 bytes | `0x58` and `0x59` | `0x00555140` and `0x00555160`, each 28 bytes, both call `0x0055bdb0` |
| `0x00c0e264` | `0x0055dd70`, 1061 bytes | `0x180` | `0x00555180`, 28 bytes, calls `0x0055d8b0` |
| `0x00c0e228` | `0x0055fa50`, 1164 bytes | `0x51` | `0x005551a0`, 227 bytes, calls `0x0055f310` |
| `0x00c0e1ec` | `0x00561670`, 1061 bytes | `0x55` | `0x00555290`, 97 bytes, calls `0x0062f260` |
| `0x00c0e1b0` | `0x00563430`, 1061 bytes | `0x5d` | `0x00555300`, 344 bytes, calls `0x006dbf60` and `0x00562c80` |
| `0x00c0e174` | `0x00564f70`, 1061 bytes | `0x5b` | `0x00555460`, 28 bytes, calls `0x00564ab0` |
| `0x00c0e138` | `0x00566a30`, 1055 bytes | `0x53` | `0x00555480`, 125 bytes, calls `0x00566470` |
| `0x00c0e0fc` | `0x00568680`, 1061 bytes | `0x1c7` | `0x00555500`, 221 bytes, calls `0x007c7a30` and `0x00567fa0` |
| `0x00c0e0c0` | `0x0056a1c0`, 1060 bytes | `0x244` | `0x005555e0`, 28 bytes, calls `0x00569d00` |
| `0x00c0e084` | `0x0056be60`, 1293 bytes | none of the fourteen | record not described |

`0x00555600` is 47 bytes. Opcode `0x31c` uses the object `0x00c0e228` and calls `0x004190b0` and `0x00560170`. Opcode `0x59` has no name on these pages. The same is true of `0x2c5`, `0x5d`, `0x5b`, and `0x53`.

Receive sizes: `0x00556e20` is 447 bytes, `0x005588e0` is 471 bytes, `0x0055a310` is 447 bytes, `0x0055bdb0` is 471 bytes, `0x0055d8b0` is 471 bytes, `0x0055f310` is 393 bytes, `0x005611b0` is 471 bytes, `0x00562c80` is 656 bytes, `0x00564ab0` is 471 bytes, `0x00566470` is 252 bytes, and `0x00567fa0` is 538 bytes. The guild handler calls the decoder `0x0062f260` rather than `0x005611b0`.

The byte reader is `0x00418cb0` and is 120 bytes. The two-byte reader is `0x00418d30` and is 123 bytes. The four-byte readers are `0x00418e30` and `0x00418eb0`, each 121 bytes. The eight-byte reader is `0x004190b0` and is 128 bytes. The float reader is `0x00419130` and is 121 bytes. The C-string reader is `0x004191b0` and is 300 bytes. `0x0064a620` is 75 bytes.

## Record stores

Offsets are where the decoder writes. A loop that writes two or more arrays writes one element of each array per pass, so the wire order is interleaved even though the stored arrays are contiguous. Caps below are the maximum length pushed at the C-string reader. Inline destinations are fixed rooms. Pointer fields are heap copies.

Creature decoder `0x007c8120` is 265 bytes. Four name pointers sit at +`0`, +`4`, +`8`, and +`0xc`. Each wire string is capped at `0x100`. An empty name after the first copies the previous pointer's text. The subname pointer is +`0x10`, also capped at `0x100`. Seven uint32s sit at +`0x14` through +`0x2c`. [Combat](combat.md) names them type flags, creature type, family, rank, one unknown uint32, spell-data id, and display id. Two wire bytes are stored as 0 or 1 at +`0x30` and +`0x31`. Combat calls those the civilian byte and the racial-leader byte. +`0x32` and +`0x33` are not written. That is 50 written bytes. The file header's 52-byte record leaves those two bytes unwritten.

Item decoder `0x007c9640` is 897 bytes and ends at +`0x1d4`. The groups match the column list in [Town](town.md). +`0` class, +`4` subclass. Four name pointers at +`8` through +`0x14`, each wire string capped at `0x100`. An empty name after the first copies the previous pointer's text. Twenty uint32s at +`0x18` through +`0x64`: display id, quality, flags, buy price, sell price, inventory type, allowed class, allowed race, item level, required level, required skill, required skill rank, required spell, required honor rank, required city rank, required faction, required faction rank, max count, stack size, container slots. Ten stat types at +`0x68` and ten stat values at +`0x90`. Five damage minimums at +`0xb8`, five maximums at +`0xcc`, five schools at +`0xe0`. On the wire each damage is minimum, maximum, then school. Seven uint32s at +`0xf4`: armor, then holy, fire, nature, frost, shadow, and arcane. Delay at +`0x110`, ammo type at +`0x114`, ranged modifier float at +`0x118`. Five spells, six uint32s each, interleaved on the wire as spell id, trigger, charges, cooldown, category, category cooldown. The arrays are +`0x11c`, +`0x130`, +`0x144`, +`0x158`, +`0x16c`, and +`0x180`. Bonding at +`0x194`. The description pointer is +`0x198`, from a C string capped at `0x400`. Fourteen uint32s at +`0x19c` through +`0x1d0`: page text, language, page material, start quest, lock id, material, sheathe type, random property, block, item set, max durability, area, map, bag family.

NPC decoder `0x007c9fa0` is 308 bytes and ends at +`0x140`. The stores are the eight records in [Town](town.md). Eight floats at +`0`, one probability per record. Eight text-pointer pairs from +`0x20`, stride 8. An empty string stores a null pointer. A nonempty string is copied after the old pointer is freed. The cap is `0x400`. Eight language uint32s at +`0x60`. Three uint32 pairs per record: one run at +`0x80` and the matching run at +`0xe0`. Each pair writes the lower array first. Town lists that pair as emote delay, then emote id.

Quest decoder `0x006dbf60` is 536 bytes and ends at +`0x18dc`. The ints are unnamed. Fifteen uint32s at +`0` through +`0x38`. Four uint32s at +`0x3c` and four at +`0x4c`, interleaved on the wire. Six uint32s at +`0x5c` and six at +`0x74`, interleaved the same way. A uint32 at +`0x8c`, floats at +`0x90` and +`0x94`, a uint32 at +`0x98`. Inline C strings at +`0x9c` (room `0x200`), +`0x29c` (room `0x800`), +`0xa9c` (room `0x800`), and +`0x129c` (room `0x200`). Four uint32 arrays of four at +`0x149c`, +`0x14ac`, +`0x14bc`, and +`0x14cc`, all four interleaved on the wire. Inline C strings at +`0x14dc`, +`0x15dc`, +`0x16dc`, and +`0x17dc`, each room `0x100`. The note's fifteen ints, two floats, and four groups of four cover part of this and not the eight rooms.

Guild decoder `0x0062f260` is 147 bytes and ends at +`0x2f8`. A uint32 at +`0`. An inline name at +`4`, cap `0x60`. Ten inline ranks at +`0x64`, stride `0x40`, cap `0x40`. Five uint32s at +`0x2e4` through +`0x2f4`. [Services](services.md) also counts five uint32s after the ten rank names. The leading uint32 and those five stay unnamed here, because the cache key is read before a normal decoder and that can shift the id.

Name decoder `0x006dc1f0` is 98 bytes and ends at +`0x144`. The stored order is an inline name at +`0` (cap `0x30`), an inline realm name at +`0x30` (cap `0x100`), an 8-byte guid at +`0x130`, then race, gender, and class as uint32s at +`0x138`, +`0x13c`, and +`0x140`. The wire order is guid, name, realm name, race, gender, class, which is the response in [Protocol](protocol.md).

Pet decoder `0x006dc290` is 48 bytes and ends at +`0x58`. The stored order is an inline name at +`0`, cap `0x50`, then a uint32 at +`0x50` and a uint32 at +`0x54`. The wire order is the first uint32, then the name, then the second uint32. Both uint32s are unnamed. [Databases](databases.md) lists a uint32 before the name, which matches the wire order and not the stored offsets.

Petition decoder `0x007c7a30` is 313 bytes. The fixed tail ends at +`0x13c4`. A uint32 at +`0`. +`4` through +`7` are not written. Eight bytes at +`8`. An inline C string at +`0x10` with room `0x100`. An inline C string at +`0x110` with room `0x1000`. Eight uint32s at +`0x1110` through +`0x112c`. A uint16 at +`0x1130`. +`0x1132` and +`0x1133` are not written. Uint32s at +`0x1134` and +`0x1138`. The signer count is the uint32 at +`0x13bc`, read before the name loop. Each signer is an inline C string at +`0x113c`, stride `0x40`. Ten of those rooms fit before the count. This function does not compare the count with 10. A larger count walks past +`0x13bc`. After the loop, one uint32 is stored at +`0x13c0`. No C string is read after that. The ints above are unnamed. [Services](services.md) places a choice-count after the signer count and leaves the choice strings unresolved. This decoder's tail is the signer count, the name rooms, and one trailing uint32.

## cache.md5

The filename bytes are the string whose address is `0x0085dec4`. Eight records of stride `0x2c` begin with the record whose address is `0x0085dcf0`. The byte at +`0` is nonzero for the account folder and zero for the longer folder. The pointer at +`4` is a second name. The pointer at +`8` is the file that is hashed. The dword at +`0xc` is 1 in the image. The dwords at +`0x10` and +`0x14` are 0. The dword at +`0x18` is cleared after a digest check. Sixteen digest bytes sit at +`0x1c`.

The eight rows are account `config-cache.wtf`, character `config-cache.wtf`, account `bindings-cache.wtf`, character `bindings-cache.wtf`, account `macros-cache.txt`, character `macros-cache.txt`, character `layout-cache.txt`, and character `chat-cache.txt`. On the two macro rows the pointer at +`4` is `macros-local.txt`. The digest path uses the pointer at +`8`. No separate reader of the pointer at +`4` was confirmed.

`0x005af6b0` is 343 bytes. cl is the folder flag, edx is the filename, and the stack argument is 0 for read or 1 for write. `0x005abd80` is 15 bytes. It returns the string whose address is `0x00c27d08` when the first byte is nonzero. A nonzero flag builds `WTF\Account\%s`, then a backslash, then the filename. A zero flag builds `WTF\Account\%s\%s\%s`. The first component is that account string. The second is the `realmName` value from `0x005ab7d0`. The third is the string whose address is `0x00c27d88`, returned by `0x005abdc0` (15 bytes). `cache.md5` is opened with cl set to 1, so it is `WTF\Account\<account>\cache.md5`.

`0x005af940` is 122 bytes. It clears 16 bytes, opens the named file, and on success runs `0x00661da0` (36 bytes), updates `0x00661dd0` (190 bytes) from `0x400`-byte reads, and finishes through `0x00661e90` (105 bytes). A failed open leaves the 16 bytes zero. That result is the MD5 of the file bytes. It is not the digest of an empty file. `0x005af880` is 86 bytes and reads the eight digests. `0x005af9c0` is 71 bytes and writes them. The file is 128 bytes and has no header.

`0x005afd70` is 129 bytes. It recomputes one slot and compares four dwords. On a mismatch it calls `0x005afae0` (252 bytes), copies the new 16 bytes, and calls `0x005af9c0`. It then stores 0 at record +`0x18`. `0x005afae0` writes opcode 0x020b: the slot index, the file size, and the zlib bytes of the file at +`8`. [Saved account data](re7-saved.md) records the slot text. `0x005af8e0` is 95 bytes. It walks the eight records, calls `0x005af940` and `0x005afa10` (199 bytes), writes the file, and returns 1.

## Cvars

The pool object is the dword at `0x00c4ed94`. Its vtable address is `0x0080e1dc`. Slot 0 is `0x0063e2b0` (34 bytes). Slot 1 is `0x0063e2e0` (185 bytes). Slot 2 is `0x0063e460` (190 bytes). Slot 3 is `0x0063e3a0` (189 bytes) and sets the mask to `0xffffffff`. List anchors are the dwords at `0x00c4ed98`, `0x00c4ed9c`, and `0x00c4eda0`. The bucket base is the dword at `0x00c4edb0`, stride `0xc`. The mask is the dword at `0x00c4edb8`. The dirty byte is the byte at `0x00c4edd8`.

`0x0063d020` is 190 bytes. `0x0063dff0` is 29 bytes and writes the reset string. `0x0063e010` is 29 bytes and writes the default string. `0x0063e060` is 72 bytes and applies a latched string. `0x0063d910` is 107 bytes. `0x0063d280` is 243 bytes. `0x0063d440` is 192 bytes. `0x0063edb0` is 57 bytes. It returns the highest power of two at most its argument, clamped at `0x15`. `0x0063d500` is 144 bytes. `0x0063d590` is 174 bytes. `0x0063d640` is 174 bytes. `0x0063d6f0` is 295 bytes. 0x0063dde0 is 80 bytes. `0x0063dec0` is 143 bytes and returns a record only when bit 31 is set. `0x0063e1a0` is 263 bytes. The note calls it an unreferenced dump.

`0x005ab7d0` is 44 bytes. It loads the dword at `0x00c28130`. When that dword is zero it calls `0x0063db90` with ecx set to `realmName`, edx set to `Last realm connected to`, and stack values 0, 0, 6, 0, the buffer whose address is `0x00882748`, and 0. The last push is the flag argument, the immediate 0. The function then stores the returned pointer at that dword and returns record +`0x20`. [Cvar tables](re7-cvar.md) is the account: the dword is the record pointer, and a new record's flags are `0x80000001`. `SkyCloudLOD`'s flag argument is a cleared register, and a new record gets the same flags.

## Console dispatch

`0x0063f880` is 300 bytes. ecx is the source text. A nonzero edx receives the address of the token copied into the buffer whose address is `0x00c4ee08`. The stack pointer, when nonzero, receives the first non-space after the token. The copy stops on a space or when `0x0041aab0` returns -1. The counter starts at `0x3f`, so the token is at most 63 bytes plus a NUL. An empty table is the dword at `0x00c4f86c` equal to -1, and the lookup then returns 0. Otherwise the token is hashed with `0x0064b3f0`. The masked hash is multiplied by 12 and added to the base, the dword at `0x00c4f864`. The bucket head is 8 bytes past that sum. The compared hash is the dword at record +`0`. The name pointer is record +`0x14`, compared with `0x0064a4c0`. The next node is loaded through the dword at +`4`. The handler pointer is record +`0x18`. The only caller is in `0x0063ce00`.

`0x0063ce00` is 329 bytes. ecx is the command text and edx is an optional second string. When the dword at `0x0086547c` is 0, 1, or 2, it calls `0x006419e0` with that text and returns if the call returns 0. Leading `0x20` bytes are skipped. A nonzero second string calls `0x0063f9c0`, compares with `0x0064a480`, and may call `0x00641af0` before the lookup. The lookup receives the skipped text. On a hit, ecx is loaded from record +`0x18`, `0x0042a320` is called, and the handler is called with ecx equal to the token-buffer address and edx equal to the remainder. On a miss, a nonzero dword at `0x00c518a4` is called with those same two pointers. A nonzero result returns. A zero result falls through into the handler call while the record pointer is still null. A null dword at `0x00c518a4` hashes the string `run` and walks the same table. That hit sets the handler's ecx to the buffer whose address is `0x00882748` and its edx to the skipped text. A failed search calls `0x0063cb50` (422 bytes) with ecx equal to the string `Unknown command` and edx equal to 0.

## System messages

`0x0044cbd0` is 44 bytes. It calls `0x0044cb90` (63 bytes) and then `0x0044cb20` (29 bytes). `0x0044cca0` is 82 bytes. It scales each channel by the float at `0x008026c8`. The four colour records are the bytes whose address is `0x00835908`. 0x0044cd00 is 8 bytes and reads a duration. Enabled is the dword at `0x00835928`. The window bounds are the dword at `0x00b05d30` and the dword at `0x0083592c`. The selection is the dword at `0x00835930`. `0x0044cd10` is 41 bytes. `0x0044cd40` is 16 bytes. The note's lower band through `0x0044cb20` is a texture list, not this service.

## Gap results

- Creature and item now have named fields, taken from [Combat](combat.md) and [Town](town.md), and both lists end on the measured record size. NPC's eight records match Town and end at 320 bytes. The name cache ends at `0x144`, with race, gender, and class as uint32s. Guild ends at `0x2f8`, a pet name ends at `0x58`, and a petition's fixed tail ends at +`0x13c4` with signer rooms of `0x40`. Quest ends at 6364 bytes. The quest ints, the guild's leading uint32 and five trailing uint32s, the pet's two uint32s, and the creature uint32 stay unnamed. [Field readers](re7-fields.md) records the consumers.
- `cache.md5` is 128 bytes: eight raw 16-byte MD5 digests and no header. A missing source file contributes 16 zero bytes. The eight paths are the account and character copies of `config-cache.wtf`, `bindings-cache.wtf`, and `macros-cache.txt`, then character `layout-cache.txt` and `chat-cache.txt`.
- Numeric min and max for every other cvar stay unknown. The `realmName` dword is the record pointer, and `SkyCloudLOD`'s flag argument is a cleared register. Both are in [Cvar tables](re7-cvar.md).
- Choice-text strings on `SMSG_PETITION_QUERY_RESPONSE` stay unresolved. The petition decoder reads signer rooms and one trailing uint32, and it reads no C string after that.
