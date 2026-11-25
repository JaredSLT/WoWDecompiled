# Protocol

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

This is the wire contract for build 5875. Login layouts are the 1.12.1 captures on wowdev.wiki. The world framing, the header cipher, the character-list parse, and the opcodes cited with a function address were read out of this `WoW.exe`. Where a public capture and this binary agree, the field list is what a replacement has to send.

Ports: the login server is TCP 3724 unless `realmlist.wtf` names another port. The world server is TCP 8085 unless the realm-list address names another port. This install's realm list points at `127.0.0.3`.

Login packets are one byte of opcode and then a body. They are not header-encrypted. World packets are a size header plus an opcode plus a body. After `SMSG_AUTH_RESPONSE`, only the size and opcode are encrypted. The body stays clear.

Warden host traffic, the reply opcode, and the module cache are in [Warden traffic](re6-warden.md). A server that never sends that traffic needs nothing from the client. Do not answer a scan the module body has not specified. The loaded module is still unread.

## Login

The client sends first.

| Opcode | Value | Who starts it |
|---|---:|---|
| `CMD_AUTH_LOGON_CHALLENGE` | `0x00` | client, then server |
| `CMD_AUTH_LOGON_PROOF` | `0x01` | client, then server |
| `CMD_AUTH_RECONNECT_CHALLENGE` | `0x02` | client, then server |
| `CMD_AUTH_RECONNECT_PROOF` | `0x03` | client, then server |
| `CMD_REALM_LIST` | `0x10` | client, then server |
| `CMD_XFER_INITIATE` | `0x30` | server |
| `CMD_XFER_DATA` | `0x31` | server |
| `CMD_XFER_ACCEPT` | `0x32` | client |

Reconnect and file transfer can wait. A first client implements challenge, proof, and realm list.

### Challenge, client to server

Build 5875 sends protocol version 3. The example below is the public 5875 capture for account `A` in locale `enGB`. This install's locale is `enUS`, so those four bytes are `SUne` on the wire (the characters stored little-endian).

| Offset | Type | Meaning |
|---:|---|---|
| 0 | uint8 | `0x00` |
| 1 | uint8 | protocol version, `3` for 5875 |
| 2 | uint16 le | size of everything after this field. `30 + username bytes` |
| 4 | char[4] | `WoW\0`, bytes `57 6f 57 00` |
| 8 | uint8[3] | `1, 12, 1` |
| 11 | uint16 le | build `5875` (`0x16f3`) |
| 13 | char[4] | platform, little-endian `x86\0` so the bytes are `36 38 78 00` |
| 17 | char[4] | OS, little-endian `Win\0` so the bytes are `6e 69 57 00` |
| 21 | char[4] | locale, little-endian. `enUS` is `53 55 6e 65` |
| 25 | uint32 le | minutes of bias from UTC |
| 29 | uint32 be | client IPv4 |
| 33 | uint8 | username length, at most 16 characters |
| 34 | bytes | username, UTF-8, uppercased |

### Challenge, server to client

If `result` is not 0 the packet is three bytes and the client shows the matching `LOGIN_*` string from [Network](network.md). Result 0 is success. A success packet for 5875 with PIN disabled is 119 bytes.

| Offset | Type | Meaning |
|---:|---|---|
| 0 | uint8 | `0x00` |
| 1 | uint8 | protocol, must be 0 |
| 2 | uint8 | result, 0 on success |
| 3 | uint8[32] | server public value `B`, little-endian |
| 35 | uint8 | generator length, 1 |
| 36 | uint8 | generator, 7 |
| 37 | uint8 | prime length, 32 |
| 38 | uint8[32] | prime `N`, little-endian |
| 70 | uint8[32] | salt `s`, little-endian |
| 102 | uint8[16] | CRC salt. Zeros are legal |
| 118 | uint8 | two-factor. 0 ends the packet. 1 appends a uint32 PIN grid seed and 16 bytes of PIN salt |

`N` on the wire for the stock prime, little-endian, begins `b7 9b 3e 2a`. The same prime as a big-endian hex string is

```
894B645E89E1535BBDAD5B8B290650530801B18EBFBF5E8FAB3C82872A3E9BB7
```

The client will not accept a prime longer than 32 bytes.

### Proof

All SRP integers are little-endian, padded to the width in the table, and reduced with a true modulo (a negative remainder must have `N` added). `k` is 3, not the hash used by newer SRP drafts. SHA-1 is the only hash. Username and password are uppercased before hashing.

```
x  = SHA1( salt || SHA1( UPPER(user) || ":" || UPPER(password) ) )
A  = g^a  mod N                          a is a random 32-byte private value
u  = SHA1( A || B )                      both padded to 32 bytes
S  = (B - k * g^x) ^ (a + u * x)  mod N
K  = interleave(S)                       40 bytes, defined below
M1 = SHA1( (SHA1(N) xor SHA1(g)) || SHA1(UPPER(user)) || s || A || B || K )
```

`SHA1(N) xor SHA1(g)` for the stock `N` and `g = 7` is the 20-byte value whose big-endian hex is `A7C27B6C96CA6F505A7C98031173AC383AB07BDD`.

Interleave splits `S` into even and odd bytes, hashes each half, and weaves the two digests into the 40-byte session key `K`. That is the RFC 2945 interleave. `K` is what later encrypts world headers. It is stored by this client at the logon object and copied into the net client before `CMSG_AUTH_SESSION`.

The client proof packet, PIN off, is 75 bytes:

| Offset | Type | Meaning |
|---:|---|---|
| 0 | uint8 | `0x01` |
| 1 | uint8[32] | `A` |
| 33 | uint8[20] | `M1` |
| 53 | uint8[20] | CRC hash |
| 73 | uint8 | key count |
| 74 | uint8 | two-factor enabled |

The CRC hash is a digest over client files keyed by the challenge's CRC salt. A server you run can ignore it. Send 20 zero bytes. Key count is 0 unless you are replaying the 28-byte `telemetry.dat` from `base.MPQ`. Two-factor 0 skips the PIN screen. If the server set the challenge's two-factor byte, this byte is 1 and the packet grows by 16 bytes of PIN salt and 20 bytes of PIN proof. Skip that until a server asks for it.

The server answers opcode `0x01`, a result byte, and on success a 20-byte `M2 = SHA1(A || M1 || K)`. The client drops the connection if `M2` does not match.

### Realm list

Client packet is opcode `0x10` and four zero bytes.

Server packet, vanilla body (num_realms is one byte, not two):

| Field | Type |
|---|---|
| opcode | uint8 `0x10` |
| size | uint16 le, bytes after this field |
| padding | uint32, zero |
| count | uint8 |
| repeated record | below |
| footer | uint16, zero |

Each record:

| Field | Type |
|---|---|
| type | uint32 le. 0 normal, 1 PvP, 6 RP, 8 RP-PvP |
| flags | uint8. `0x02` is offline and not selectable |
| name | C string |
| address | C string `host:port` |
| population | float |
| characters | uint8 |
| category | uint8. One category means no tabs |
| id | uint8 |

The client opens TCP to `address` and waits for the world server. It keeps the login socket open.

## World

### Framing

`N` is the opcode plus the body, not the size field itself.

- `N <= 0x7fff`: two bytes, big-endian.
- `N > 0x7fff`: three bytes, and the top bit of the first byte is set.

Server opcodes are uint16 little-endian. Client opcodes are uint32 little-endian. So a normal server header is 4 bytes and a normal client header is 6 bytes, plus the extra size byte when the frame is large.

`SMSG_AUTH_CHALLENGE` and `CMSG_AUTH_SESSION` travel with those headers in the clear. Every later header is encrypted. Bodies are never encrypted.

### Header cipher

This build does not use RC4. The cipher is a 40-byte additive feedback over the session key `K`, index `j` starting at 0, previous ciphertext byte starting at 0. Send and receive each keep their own index and previous byte.

```
send:  c = (K[j] xor plain) + prev;   prev = c;   j = (j + 1) mod 40
recv:  plain = K[j] xor (c - prev);   prev = c;   j = (j + 1) mod 40
```

The subtraction is on bytes, modulo 256. Only the size bytes and the opcode bytes go through it. The function that applies it on send is `0x005b5630`. The receive path is `0x005b65f0`. Sizes and callees are in [Handlers the executable names](#handlers-the-executable-names).

### Session

| Name | Value | Direction | Body |
|---|---:|---|---|
| `SMSG_AUTH_CHALLENGE` | `0x01ec` | server | uint32 seed |
| `CMSG_AUTH_SESSION` | `0x01ed` | client | below |
| `SMSG_AUTH_RESPONSE` | `0x01ee` | server | result. `0x0c` is success on this client |
| `CMSG_PING` | `0x01dc` | client | uint32 sequence, uint32 last latency |
| `SMSG_PONG` | `0x01dd` | server | uint32 sequence |
| `SMSG_CHAR_ENUM` | `0x003b` | server | below |
| `SMSG_LOGIN_VERIFY_WORLD` | `0x0236` | server | uint32 map, then x, y, z, facing as floats |
| `SMSG_TUTORIAL_FLAGS` | `0x00fd` | server | eight uint32. All `0xffffffff` marks every tutorial done |
| `SMSG_UPDATE_OBJECT` | `0x00a9` | server | below |
| `SMSG_LOGIN_SETTIMESPEED` | `0x0042` | server | uint32 packed time, float time rate |
| `SMSG_MONSTER_MOVE` | `0x00dd` | server | spline, below |
| move state | `0x00b5` through `0x00bb` | both | movement state |
| move heartbeat | `0x00ee` | client | about twice a second while moving |

`CMSG_AUTH_SESSION` body: uint32 build `5875`, uint32 server id (0), C string account name, uint32 client seed, 20-byte client proof, uint32 uncompressed addon size, then a zlib blob of the addon list for the rest of the packet. The proof is SHA-1 of, in order, the account name bytes, a zero uint32, the client seed, the server seed, and `K`. An empty addon list is a compressed count of zero. The client sends `CMSG_PING` every 30 seconds while it waits for the challenge.

`SMSG_AUTH_RESPONSE` (opcode `0x01ee`) is handled at `0x005b41b0`. After that handler returns success the client sends the character enum. Opcode `0x003b`, the character-enum reply, is handled at `0x005b42a0`.

Character record, in wire order, at most 10 of them. The count is a uint8. A count above 10 clears the list and keeps none of the records. The runtime record is `0x110` bytes. The wire is not padded to that.

```
u64  guid
cstr name          at most 0x30 bytes including the NUL
u8   race, class, gender, skin, face, hairStyle, hairColor, facialHair
u8   level
u32  zone, map
f32  x, y, z
u32  guild
u32  flags
u8   first login
u32  pet display, pet level, pet family
20 times: u32 display id, u8 inventory type
```

The same network note keeps the character-enum array as a three-dword control. +`0x1ae0` is the self pointer, +`0x1ae4` is the count, and +`0x1ae8` is the data pointer. The data block is `count` records of the `0x110` bytes above. Init zeroes +`0x44`, +`0x48`, and +`0x4c`, and the note names those three as the position. Destroying the array frees the data pointer when it is non-null. The runtime store is out of wire order for three named fields: zone at +`0x3c`, map at +`0x38`, and guild at +`0x40`. The glue selection list is a separate allocation of stride 0x120. [Glue and nameplates](re7-ui.md) copies these 0x110 bytes onto that slot and keeps zone at the same offset. The other offsets are in [Combat and objects](re-combat.md). The decoder does not name them. +`0x10b` through +`0x10f` stay unwritten.

A send is gated on the dword at connection +`0x70` equaling 6. 0x00537CE0 stores 6 on the world-entry path. The executable does not name state 6. [Warden traffic](re6-warden.md) records that gate. The cipher block used by send is at +`0x120`. The session key is stored at net-client +`0x48` and also at logon +`0x54`. The queue lock is at `queue+4`. The per-connection stats lock is at +`0x1ac0`. Deferred-delete refcounts are +`0x1a5c` and +`0x1a60`. Data events dispatch through vtable slots +`0x30` through +`0x3c`. The opcode tables sit at connection +`0x74` and +`0xd64`. Winsock ordinal 18 is select, 16 is recv, and 151 is the fd-set test. Framing and the cipher live on the connection object. A realm connection's parsed-session fields run from +`0x1adc` through +`0x1b20`. A connection-coupled parser returns `0xc`. The data store it receives keeps its size at +`0x10` and its read cursor at +`0x14`. Parsers notify a sub-object at +`0x1adc`. On the auth-response path, that object's vtable slot +`8` is called unconditionally, slot +`0x14` is conditional, and slot +`0xc` is used by a sibling. The character-enum parser uses slot +`0x14` as the per-entry notify and slot +`0x10` as the finalize notify. The live logon path is the client link, whose vtable is at +`0x198`. The server-side grunt link, whose vtable is at +`0x108`, is present and never constructed. On the logon object, a username digest is kept at +`0x5c` and a username-and-password digest at +`0x70`. Outbound movement packet `0x2c9` only consumes the world framing. Its cadence is the movement driver in [Simulation](simulation.md).

`CMSG_PLAYER_LOGIN` carries the chosen guid. The server must then send, in order, `SMSG_LOGIN_VERIFY_WORLD`, `SMSG_TUTORIAL_FLAGS`, and a create-object for that player. If verify-world or the tutorial flags are missing, this client faults. The map in verify-world is the map that gets loaded. The coordinates in that packet are overwritten by the create-object. Map 0 is Eastern Kingdoms, directory `Azeroth`.

### Create object

`SMSG_UPDATE_OBJECT` for 1.12.1, the smallest body that puts a player in Northshire:

| Field | Type | Notes |
|---|---|---|
| count | uint32 | 1 |
| has transport | uint8 | 0 |
| update type | uint8 | `3` creates the object |
| packed guid | | one mask byte, then only the bytes whose bits are set, low byte first |
| object type | uint8 | `4` is a player |
| update flags | uint8 | `0x71` is self, all, living, and has-position (`0x01`, `0x10`, `0x20`, `0x40`) |
| move flags | uint32 | 0 when standing |
| time | uint32 | 0 |
| position | 4 floats | x, y, z, facing. Human start is about `-8949.95, -132.49, 83.53`, facing 0 |
| fall time | float | 0. A zero float and a zero uint32 are the same four bytes |
| speeds | 6 floats | walk, run, run back, swim, swim back, turn. Walk 1, run 7, turn pi is enough to move |
| all | uint32 | 1 when the all bit is set. The four bytes are `01 00 00 00` |
| mask blocks | uint8 count, then that many uint32 | bits name which values follow |
| values | uint32 each | one per set bit, low bit first |

Object types: 0 object, 1 item, 2 container, 3 unit, 4 player, 5 game object, 6 dynamic object, 7 corpse.

The movement block on a 1.12 create is the living arm when bit `0x20` is set, and the has-position arm only when living is clear. Has-position (`0x40`) is then one position and facing, with no speeds. Self (`0x01`) adds no bytes. All (`0x10`) is the uint32 above; the 1.12 sources write 1. High guid (`0x08`) is one uint32; those sources write 0. Melee attacking (`0x04`) is one packed guid. The transport update bit (`0x02`) is one uint32 of transport progress in milliseconds. The transport guid and transport position still come from movement flag `0x00000200`, which is a different bit.

Inside the living arm, after turn rate, movement flag `0x00400000` adds a spline: a spline-flag uint32, then a float angle if bit `0x00040000` is set, otherwise a guid if bit `0x00020000` is set, otherwise three floats if bit `0x00010000` is set. After that optional target come time passed, duration, spline id, node count, that many xyz nodes, and one final xyz. The layout is the 1.12 block in [`smsg_update_object.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/gameobject/smsg_update_object.wowm). The update flag on 1.12 is one byte.

Update type `3` is the create used by the 1.12.1 capture. Type `0` is a values-only update. Type `4` is a list of guids that left range. Do not use the 1.1 type table. Its numbers do not match this capture. The executable accepts type bytes 0 through 5, and a byte above 5 consumes only that byte. Bit `0x20` skips bit `0x40`. Bits `0x01` and `0x80` add no bytes in the create parser. The constructors are on [Update types](re7-update.md).

A values mask of two uint32s with bits for guid, object type, health, and the race/class byte is enough for the client to spawn and not fault:

- guid as two uint32s, low then high
- object type `0x19` (object, unit, and player bits)
- health
- one uint32 whose bytes are race, class, gender, power

Display id (`0x83`), native display id (`0x84`), max health, level, and faction sit further up the array, so the mask grows past two words. The indices are in [Update fields](update-fields.md). Display id 50 is a human female. The client looks the model up in `CreatureDisplayInfo.dbc` and `CreatureModelData.dbc`. See [Characters](characters.md).

Out-of-range and later value updates use the same packet. Unknown opcodes should be logged, not treated as fatal. Combat, loot, and spells arrive as further opcodes whose bodies the stock UI reads. They are not required to stand in Northshire.

### Other people's movement

`SMSG_MONSTER_MOVE` is a packed guid, three floats of start position, a uint32 spline id, a uint8 type, then a type-specific target. Type 1 is stop and has no further fields. Type 2 is a vec3 target, type 3 is a guid, and type 4 is a facing. Other types then send flags, duration, point count, an endpoint, and `count - 1` intermediate points. If flags include `0x200` each point is three floats. Otherwise each point is a packed delta from the endpoint: signed 11-bit x, signed 11-bit y, signed 10-bit z, multiplied by `0.25`, and the point is the endpoint minus that delta. The [1.12.1 network note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/net.md) (CC BY 4.0) is the source of the type numbers and the bit widths.

### Time

`SMSG_LOGIN_SETTIMESPEED` sets the clock. The uint32 packs minute in bits 0 to 5, hour in 6 to 10, weekday in 11 to 13, month day in 14 to 19, month in 20 to 23, and year in 24 to 28. An all-ones field is "missing". The float is game minutes per real second. The [1.12.1 game-time note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/game-time.md) (CC BY 4.0) defaults that scale to `1/60` and clamps a later set to the closed range `1/60` through 60. `1/60` keeps game time locked to real time. The day phase is in `[0, 1)`: take the real seconds since the last anchor, multiply by the scale, add the game-minute count stored at that anchor, reduce modulo 1440, and divide by 1440. Real seconds are the millisecond tick minus the tick saved at the anchor, times `0.001`. The whole-minute clock then steps as `(current + 1)` modulo 1440 and splits that minute-of-day into hours and minutes. The lighting clock is a second value, in [Presentation](presentation.md). The same note names opcode `0x43` as a second packet that also anchors the clock and applies a server-to-local minute difference, modulo 1440, plus that one-minute step. It does not give that packet a body. That opcode is not the later time-sync request. [Remaining opcodes](opcodes-rest.md) still records that the later request is absent. On the clock object the scale is +`0x2c`, the tick baseline is +`0x38`, and the anchored minute count is +`0x3c`. An embedded observer list from +`0x18` through +`0x6c` fires on each minute boundary, and the callbacks also receive a companion id. Reads of the singleton reach the UI clock, the console, and the Lua and glue layer, not only lighting. The minute accumulator converts with the float-to-int helper and then reduces. The note does not print that conversion. Both time-packet handlers call `SetGameTime` with a first argument of 1. On opcode `0x42` or opcode `0x43` only, after the clock copy this page already describes, the bridge refreshes world weather and scene fog, fires four registered time-changed callbacks with the singleton and the companion id, and publishes a formatted clock string. It also writes two neighbouring day/night fields, one of them cast to float. The meaning of those two sources is not stated. The bridge does no phase arithmetic of its own. Do not put a multiply on the copy.

## After the character list

`CMSG_PLAYER_LOGIN` is opcode `0x003D`. The body is the character guid, eight bytes, not packed. `CMSG_CHAR_CREATE` is `0x0036`: a C string name, then eight bytes (race, class, gender, skin, face, hair style, hair color, facial hair, outfit id). `CMSG_CHAR_DELETE` is `0x0038` and the guid only.

`CMSG_NAME_QUERY` is `0x0050`, body one full guid. `SMSG_NAME_QUERY_RESPONSE` is `0x0051`: full guid, character name, realm name (empty means this realm), then race, gender, and class as uint32s, not the bytes used at create.

`SMSG_ACCOUNT_DATA_TIMES` is `0x0209`, thirty-two uint32s. A block of zeros is enough for the chat frame to draw. The client may answer with `CMSG_UPDATE_ACCOUNT_DATA`.

Logout: `CMSG_LOGOUT_REQUEST` is `0x004B` and empty. `SMSG_LOGOUT_RESPONSE` is `0x004C`: a uint32 result (0 allowed, 1 combat, 2 frozen, 3 falling) and a uint8 speed (0 delayed, 1 instant). `SMSG_LOGOUT_COMPLETE` is `0x004D` and empty. The client then returns to the character list and sends `CMSG_CHAR_ENUM`.

## Movement the player sends

A client movement packet is opcode then one movement block. The server echoes the same opcode as a packed guid of the mover, then the same block. These opcodes are both directions:

| Name | Value |
|---|---:|
| start forward | `0x00B5` |
| start backward | `0x00B6` |
| stop | `0x00B7` |
| start strafe left | `0x00B8` |
| start strafe right | `0x00B9` |
| stop strafe | `0x00BA` |
| jump | `0x00BB` |
| start turn left | `0x00BC` |
| start turn right | `0x00BD` |
| stop turn | `0x00BE` |
| heartbeat | `0x00EE` |

The heartbeat repeats the current block about twice a second while any move bit is set. The keys that raise those bits are in [Controls](controls.md).

The 1.12 block, in order:

| Present | Type | Name |
|---|---|---|
| always | uint32 | flags |
| always | uint32 | time, milliseconds |
| always | 4 floats | x, y, z, facing |
| flags & `0x00000200` | packed guid, 4 floats | transport guid and its local position |
| flags & `0x00200000` | float | swim pitch |
| always | 4 bytes | fall time |
| flags & `0x00002000` | 4 floats | jump z speed, cos, sin, xy speed |
| flags & `0x04000000` | float | spline elevation |

Forward is `0x1`, back `0x2`, strafe left `0x4`, strafe right `0x8`, turn left `0x10`, turn right `0x20`, walk mode `0x100`. The transport bit that inserts the transport fields is `0x200`. A different bit, `0x02000000`, does not insert those fields. Speeds are not in this packet. They travel on the living create block: walk, run, back, swim, swim back, turn.

A packed guid is a mask byte, then one byte for each set bit, low bit first. Cleared bits are zero and take no space. Mask `0x01` and byte `0x04` is guid 4.

## Spells

`CMSG_CAST_SPELL` is `0x012E`: uint32 spell id, then a target block. There is no cast-count byte in 1.12. `CMSG_CANCEL_CAST` is `0x012F` and the spell id only.

The target block starts with a uint16 of flags. Self is zero and adds nothing. Unit (`0x0002`) adds a packed guid. Source location (`0x0020`) and dest location (`0x0040`) each add three floats. A string target (`0x2000`) adds `0x80` bytes, the buffer at plus `0x70`. It is not a C string. [Flag bits](re7-flags.md) records that width. Item, game object, and corpse bits add a packed guid when set. Later expansions widen this flag word to 32 bits. Do not.

`SMSG_SPELL_START` is `0x0131`: packed guid of the item or the caster, packed guid of the caster, uint32 spell, uint16 cast flags, uint32 timer, the same target block. If cast flags include `0x20`, two uint32s of ammo follow.

`SMSG_SPELL_GO` is `0x0132`: the same three identity fields and cast flags, then a uint8 hit count, that many full guids, a uint8 miss count, and that many misses. A miss is a full guid and a uint8 (0 none, 1 miss, 2 resist, 3 dodge, 4 parry, 5 block, 6 evade, 7 immune). Then the target block, and the ammo pair if flag `0x20` is set. There is no timestamp between the flags and the hits in this build.

The client plays `SpellVisualID` from `Spell.dbc` on the caster's display. It does not roll the hit itself. The go packet is the result.

## Handlers the executable names

One constructor registers ten server handlers on the realm connection, for opcodes `0x1ec`, `0x1ee`, `0x2ef`, `0x3b`, `0x3a`, `0x41`, `0x4d`, `0x4f`, `0x4c`, and `0x3c`. Bodies for `0x2ef`, `0x3a`, `0x41`, `0x4f`, and `0x3c` are on [Packet fields](re7-packets.md). Opcode `0x2ef` pushes SMSG_ADDON_INFO. Opcodes `0x3a`, `0x3c`, and `0x41` each read one byte. Opcode `0x4f` reads no packet bytes. The opcode dispatcher tables are 828 slots. [Opcode slots](re7-opcodes.md) records the fill: 387 handlers, 441 slots left zero, and the second table as the this-pointer. Packet bytes go through the store named `CDataStore`. The getters are `GetInt8`, `GetInt32`, `GetInt64`, `GetFloat`, and `GetString`. `GetString` reads a C string of at most `0x30` bytes. A realm connection is at least `0x1b00` bytes, a friend list is `0x728` bytes, and the logon object is `0x1f8` bytes. When fewer bytes than a size header are buffered, deframe returns the all-bits-one incomplete-header sentinel and waits.

`0x005b3ea0` compares the opcode and calls one handler. The under-read text in that function is `Message Under Read!` and `RealmConnection::MessageHandler`. Three of the calls are named by a string inside the handler:

- Opcode `0x01ec` calls `0x005b4000`. That function pushes `SMSG_AUTH_CHALLENGE`.
- Opcode `0x01ee` calls `0x005b41b0`. That function pushes `SMSG_AUTH_RESPONSE`.
- Opcode `0x003b` calls `0x005b42a0`. That function pushes `SMSG_CHAR_ENUM`.

`0x005b41b0` is 170 bytes. It reads one result byte through `0x00418cb0`, which reads one byte. The value `0x0c` stores 1 at object offset `0x1aec`. The values `0x0c` and `0x1b` are the ones that continue. When at least 5 unread bytes remain, it reads a dword through `0x00418eb0` into object offset `0x1af4`, a byte into object offset `0x1afc`, and a dword into object offset `0x1af8`. The value `0x1b` then reads one more dword into object offset `0x1af0`. Those extra fields are not named in the function. [Field readers](re7-fields.md) records GetBillingTimeRemaining, GetBillingPlan, GetBillingTimeRested, and the AUTH_WAIT_QUEUE substitution. It does not read the SRP values. `0x005b42a0` is 740 bytes.

`0x005b5630` is 1201 bytes and calls `0x005b5450`. `0x005b65f0` is 1167 bytes and calls `0x005b5610` and `0x005b5450`. `0x005b5450` compares the length with `0x7fff`. The not-greater path uses a length of 2, which is the small header size already stated above.
