# Unnamed data fields

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Rewritten from the CC BY 4.0 notes WoW 1.12.1 Client Internals at https://github.com/samwhosung/wow-1121-client-internals. Field lists already written on the data page are not repeated. A field is named here only when that note, or a string inside the decoder, names it.

## Cache integers

The creature decoder 0x007c8120 references one string, the path CreatureStats.cpp. That string is not a field name. The note's seven ints are not named one by one. The fifth store is an unnamed uint32 at +0x24.

The quest decoder 0x006dbf60 contains no string. The note says fifteen ints, two floats, four large inline texts, and four groups of four objectives. Objectives is the note's name for those four groups. It does not name any integer in them, and it does not name the other ints. Those integers stay unnamed.

The guild decoder 0x0062f260 contains no string. The note's leading u32 and five trailing ints are not named. They stay an unnamed uint32 at +0 and unnamed uint32s at +0x2e4, +0x2e8, +0x2ec, +0x2f0, and +0x2f4.

The pet-name decoder 0x006dc290 contains no string. The note's two u32s stay unnamed uint32s at +0x50 and +0x54.

## Cvar bounds

The cvar note has no table of per-cvar numeric minimum and maximum. The only numeric clamp it states is the hash-bucket size: the highest power of two at most the argument, capped at 0x15. That row has no paired minimum, so it is not listed. No row states both bounds. Numeric minimum and maximum for every cvar other than violenceLevel, farclip, nearclip, frillDensity, and cameraDistanceMax stay unknown.

The note does not mention realmName. [Cvar tables](re7-cvar.md) is the account: the dword at 0x00c28130 is the record pointer, and the flag argument is the immediate 0.

The flag passed for SkyCloudLOD is a cleared register, not an immediate. [Cvar tables](re7-cvar.md) records the value 0 and the store in 0x006d09b0.

## Telemetry

0x005aa2d0 writes the seven dwords at 0x00c27e94. No instruction addresses 0x00c27e98, 0x00c27e9c, 0x00c27ea0, 0x00c27ea4, 0x00c27ea8, or 0x00c27eac. The only later reader, 0x005ab9b0, copies the eight dwords at 0x00c27e90 as one block when the byte at 0x00c28135 is nonzero. It does not use a dword as a count, a build, or another labeled value. The file is an unnamed 7-dword blob and the search is closed.

## Petition choice text

The petition decoder 0x007c7a30 reads one C string for each signer and then one uint32. It reads no C string after the signer rooms. The executable does not parse choice text and the search is closed.

## Gap results

- The quest, guild, pet-name, and creature uint32s stay unnamed. [Field readers](re7-fields.md) records who reads them. The quest uint32 at +0 and the uint32 at +0x8c have no reader in the GetRecord callers. The guild six die in the cache-body store. Pet-name +0x50 has no interpreting reader. Creature +0x24 is the PetPersonality row id. The note's word for the quest groups of four is objectives, and that word is not an integer name.
- Numeric minimum and maximum for every cvar other than the handlers in [Cvar tables](re7-cvar.md), and other than violenceLevel, farclip, nearclip, frillDensity, and cameraDistanceMax, stay unknown. The realmName dword is the record pointer. SkyCloudLOD's flag argument is a cleared register.
- telemetry.dat is an unnamed 7-dword blob. The search is closed.
- The executable does not parse choice text on the petition query response. The search is closed.
