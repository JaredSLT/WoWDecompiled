# Remaining opcodes

These are 1.12 messages. Client opcodes are 4 bytes and server opcodes are 2, except the login opcodes, which are one byte. There is no later-client time-sync request in 1.12. Opcode `0x43` is a second clock packet, named in [Protocol](protocol.md), and that page does not have its body. There is no profession-window query. A craft is `CMSG_CAST_SPELL`. There is no lockpick opcode. Open-lock is a spell effect. There is no guild bank.

## Stand and sheath

`CMSG_STANDSTATECHANGE` (`0x0101`) is a uint32: 0 stand, 1 sit, 2 chair, 3 sleep, 4 low chair, 5 medium chair, 6 high chair, 7 dead, 8 kneel, 9 custom. The client also sends this when it goes AFK. `SMSG_STANDSTATE_UPDATE` (`0x029D`) is the same value as one byte.

`CMSG_SETSHEATHED` (`0x01E0`) is a uint32: 0 unarmed, 1 melee, 2 ranged. That is byte 0 of `UNIT_FIELD_BYTES_2`.

## Bank

`CMSG_BANKER_ACTIVATE` (`0x01B7`) and `SMSG_SHOW_BANK` (`0x01B8`) are the banker guid. `CMSG_BUY_BANK_SLOT` (`0x01B9`) is that guid. `SMSG_BUY_BANK_SLOT_RESULT` (`0x01BA`) is a uint32: 0 too many, 1 not enough money, 2 not a banker, 3 ok. `CMSG_AUTOBANK_ITEM` (`0x0283`) and `CMSG_AUTOSTORE_BANK_ITEM` (`0x0282`) are a bag byte and a slot byte. Bank slots in the combined item-slot list are 39 through 62. Bank bags are 63 through 68.

`CMSG_BUYBACK_ITEM` (`0x0290`) is the vendor guid and a uint32 slot. The buyback enum names 69 through 81. The item-slot enum names 69 through 80 as buyback and 81 as the first keyring slot. Both are in the 1.12 files. Treat 69 through 80 as buyback.

## Group and raid

There is no separate raid invite. `CMSG_GROUP_INVITE` (`0x006E`) is a name. `SMSG_GROUP_INVITE` (`0x006F`) is a name. Accept (`0x0072`) and decline (`0x0073`) are empty. Decline reply (`0x0074`) is a name. `CMSG_GROUP_RAID_CONVERT` (`0x028E`) is empty.

`SMSG_GROUP_LIST` (`0x007D`) is a type byte (0 party, 1 raid), a flags byte, a member count, then each member as name, guid, online byte, and a flags byte. Bit `0x80` of that flags byte is assistant. The rest is the member's subgroup. Then the leader guid. If the packet continues: loot method (0 free-for-all through 4 need before greed), master-loot guid, and item quality (0 poor through 6 artifact).

Ready check is `0x0322` both ways. The client body is empty or one byte. The server body is empty, or a guid and a state byte. The only test is byte 0 versus any other byte. The executable does not name the byte. [Packet fields](re7-packets.md) records both writers. The later confirm and finished messages are not in 1.12.

Raid target icons are `0x0321` both ways. The client sends an index byte. `0xFF` requests the current icons and sends no guid. Any other index is followed by the target guid. The server sends an update-type byte, `0` for one icon or `1` for eight. Each icon is an index byte and a guid. The 1.12 file does not name the icon indexes.

`CMSG_GROUP_CHANGE_SUB_GROUP` (`0x027E`) is a name and a group-number byte. `CMSG_GROUP_SWAP_SUB_GROUP` (`0x0280`) is two names. `CMSG_GROUP_ASSISTANT_LEADER` (`0x028F`) is a guid and a byte. `CMSG_REQUEST_PARTY_MEMBER_STATS` (`0x027F`) is a guid. `SMSG_RAID_GROUP_ONLY` (`0x0286`) is a homebind timer and an error uint32 (`1` required, `2` full).

`SMSG_PARTY_MEMBER_STATS` (`0x007E`) and `SMSG_PARTY_MEMBER_STATS_FULL` (`0x02F2`) are a packed guid and a uint32 of group-update flags. Set bits then append online status, current and max health as uint16s, power type, current and max power as uint16s, level, area, x and y as uint16s, and an aura mask. The 1.12 aura mask is a uint32 bit pattern and one uint16 spell id per set bit. The `0x007E` body also has a second aura mask. The full-stats body does not. Pet guid, name, display, health, power, and auras follow their own flag bits. The file's comment calls the area a uint16. The 1.12 area type is a uint32.

`CMSG_REQUEST_RAID_INFO` (`0x02CD`) is empty and is sent on enter world. `SMSG_RAID_INSTANCE_INFO` (`0x02CC`) is a count, then map, reset time, and instance id. `SMSG_RAID_INSTANCE_MESSAGE` (`0x02FA`) is a message uint32 (`1` hours, `2` minutes, `3` minutes soon, `4` welcome), a map, and time left. `CMSG_RESET_INSTANCES` (`0x031D`) is empty. `SMSG_INSTANCE_RESET` (`0x031E`) is a map. `SMSG_INSTANCE_RESET_FAILED` (`0x031F`) is a reason (`0` general, `1` offline, `2` zoning, `3` silently) and a map. `SMSG_UPDATE_LAST_INSTANCE` (`0x0320`) is a map. `SMSG_UPDATE_INSTANCE_OWNERSHIP` (`0x032B`) is one uint32, player saved to a raid. `SMSG_INSTANCE_SAVE_CREATED` (`0x02CB`) is one uint32. There is no 1.12 raid-difficulty message and no difficulty field on the instance info.

There is no 1.12 minimap-tracking opcode and no world-map click opcode. `MSG_MINIMAP_PING` (`0x01D5`) is a position ping: the client sends two floats, and the server sends a guid and those two floats. `CMSG_ZONEUPDATE` (`0x01F4`) is an area id when the client reaches a new area. The file says that area is not precise. `TRACK_CREATURES` and `TRACK_RESOURCES` are spell-aura effects, not opcodes.

## Meeting stone and spirit healer

`CMSG_MEETINGSTONE_INFO` (`0x0296`) is empty and is sent on enter world. Join (`0x0292`) is a guid. Leave (`0x0293`) is empty. `SMSG_MEETINGSTONE_SETQUEUE` (`0x0295`) is an area id and a status byte: 0 left, 1 joined, 2 member left, 3 member removed, 4 looking, 5 none. Complete (`0x0297`) and in progress (`0x0298`) are empty. Member added (`0x0299`) is a guid. Join failed (`0x02BB`) is a byte: 1 not leader, 2 group full, 3 raid.

`CMSG_SPIRIT_HEALER_ACTIVATE` (`0x021C`) and `SMSG_SPIRIT_HEALER_CONFIRM` (`0x0222`) are one guid. Area-spirit query (`0x02E2`) and queue (`0x02E3`) are a guid. `SMSG_AREA_SPIRIT_HEALER_TIME` (`0x02E4`) is that guid and the next resurrect time.

## Ignore, channel, emote

`CMSG_ADD_IGNORE` (`0x006C`) is a name. `CMSG_DEL_IGNORE` (`0x006D`) is a guid. `SMSG_IGNORE_LIST` (`0x006B`) is a count and that many guids. Ignore results arrive on `SMSG_FRIEND_STATUS` (`0x0068`): `0x0B` full, `0x0C` self, `0x0D` not found, `0x0E` already, `0x0F` added, `0x10` removed, `0x11` ambiguous.

`CMSG_JOIN_CHANNEL` (`0x0097`) is channel name and password. There is no channel-id prefix. `CMSG_LEAVE_CHANNEL` (`0x0098`) is the name.

`CMSG_TEXT_EMOTE` (`0x0104`) is a text-emote id, a second uint32, and a target guid. `SMSG_TEXT_EMOTE` (`0x0105`) is a guid, those two ids, and a sized name. `CMSG_EMOTE` (`0x0102`) is one emote id. `SMSG_EMOTE` (`0x0103`) is that id and a guid. The id is an `Emotes.dbc` row, whose animation id is in [Remaining table columns](tables-rest.md).

## Account data

`SMSG_ACCOUNT_DATA_TIMES` (`0x0209`) is 32 uint32s, copied as eight groups of 16 bytes. The handler does not name the groups and does not assign slot indexes. [Packet fields](re7-packets.md) records the copy. Zeros are what keeps the chat box from drawing white, and they make the client send `CMSG_UPDATE_ACCOUNT_DATA`. The client writer is opcode 0x020b. The slot files and the chat lines are on [Saved account data](re7-saved.md).

`CMSG_UPDATE_ACCOUNT_DATA` (`0x020B`) is a type and a compressed blob. Type 0 is global config, 1 per-character config, 2 global bindings, 3 per-character bindings, 4 global macros, 5 per-character macros, 6 layout, 7 chat. An empty blob still writes a uint32 size of 0 after the type. `CMSG_REQUEST_ACCOUNT_DATA` (`0x020A`) is the type. There is no complete-ack in 1.12.

## Login result, reconnect, and transfer

Success is byte `0x00`. The failure bytes are `0x01` and `0x02` unknown, `0x03` banned, `0x04` unknown account, `0x05` bad password, `0x06` already online, `0x07` no time, `0x08` database busy, `0x09` bad version, `0x0A` download file, `0x0B` invalid server, `0x0C` suspended, `0x0D` no access, `0x0E` success with survey, `0x0F` parental controls.

A successful logon proof adds 20 bytes of server proof and a hardware-survey id. That id is not the survey body.

Reconnect uses opcode `0x02` for the challenge and `0x03` for the proof. The client challenge matches the logon challenge with protocol version 2. The server challenge is the result byte and, on success, 16 bytes of challenge data and 16 bytes of checksum salt. The client proof and the 20-byte checksum that follows it are the mixes in [Logon hashes](re6-hash.md). The server proof is the result byte only.

The logon proof's 20-byte field is also in [Logon hashes](re6-hash.md). It is SHA-1 of a 32-byte block and then the 20-byte HMAC of `WoW.exe`, `fmod.dll`, `ijl15.dll`, `dbghelp.dll`, and `unicows.dll`. The addon CRC inputs are in [Addon CRC](re6-addon.md). The PIN hash and the grid permutation are in [PIN grid and hash](re6-pin.md).

`CMD_XFER_INITIATE` (`0x30`) is a length byte, that many name bytes, a uint64 size, and 16 bytes of MD5. The 1.12 test says the name has to be `Patch` or the client ignores it. `CMD_XFER_DATA` (`0x31`) is a uint16 count and that many bytes. `CMD_XFER_ACCEPT` (`0x32`) is empty.

## PIN sizes

When the security byte is 1, the challenge adds 4 bytes of grid seed and 16 bytes of salt. The proof adds 16 bytes of salt and 20 bytes of hash. The permutation and the hash are in [PIN grid and hash](re6-pin.md).

## Channels, whois, and tickets

`CMSG_CHANNEL_MODERATOR` (`0x009F`) and `CMSG_CHANNEL_UNMODERATOR` (`0x00A0`) are a channel name and a player name. Mute is `0x00A1`, invite `0x00A3`, kick `0x00A4`, ban `0x00A5`, the same two strings. `CMSG_CHANNEL_LIST` (`0x009A`) is the channel name. `SMSG_CHANNEL_LIST` (`0x009B`) is the name, a flags byte, a member count, then each member as a guid and a flags byte. Channel flags: custom `0x01`, trade `0x04`, not-lfg `0x08`, general `0x10`, city `0x20`, lfg `0x40`, voice `0x80`. Member flags: owner `0x01`, moderator `0x04`, voiced `0x08`, muted `0x10`, microphone mute `0x40`. Those two voice bits are flags on this member list. No 1.12 world opcode is a voice-session, voice-channel, or comsat message. `ChatNotify` on 1.12 stops at throttled `0x1F`. The 6 February 2006 slash-command page uses `/voice` for a channel member's permission to speak. "Voice (Sounds)" on that page is character sound emotes.

`CMSG_WHOIS` (`0x0064`) is a name. `SMSG_WHOIS` (`0x0065`) is one message string.

`CMSG_BUG` (`0x01CA`) is a uint32 (`0` is a bug, anything else is a suggestion), a sized content string, and a sized type string. `CMSG_GMTICKET_CREATE` (`0x0205`) is a category byte, a map id, three floats, a message, and an unused string. Categories are 1 stuck through 10 character. `SMSG_GMTICKET_CREATE` (`0x0206`) is a uint32: 0 does not exist, 1 already exists, 2 created, 3 create error.

`CMSG_PLAYED_TIME` (`0x01CC`) is empty. `SMSG_PLAYED_TIME` (`0x01CD`) is total time and time at this level, both uint32s.

## Spells the client already knows

`SMSG_INITIAL_SPELLS` (`0x012A`) is a zero byte, a uint16 count, that many pairs of spell id and a uint16 that is not a slot, a cooldown count, then for each cooldown a spell id, an item id, a category, and two uint32 durations. `SMSG_LEARNED_SPELL` (`0x012B`) is one spell id. Opening a chest without a spell is `CMSG_OPEN_ITEM` (`0x00AC`), bag and slot, or `CMSG_GAMEOBJ_USE` (`0x00B1`), one guid.
