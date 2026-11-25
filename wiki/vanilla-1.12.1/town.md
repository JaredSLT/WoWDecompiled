# Town

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

Say, gossip, vendors, quests, and trainers are the packets a character uses in a city. Headers are the world headers in [Protocol](protocol.md). Integers are little-endian. A guid is 8 bytes. A C string ends with a zero byte. A sized string is a uint32 byte count, including the zero, then those bytes.

Chat type numbers below are the 1.12 numbers. They are not the 2.4 numbers.

## Chat

`CMSG_MESSAGECHAT` is `0x0095`. The body is a uint32 chat type, a uint32 language, then an extra string only for some types, then the message.

| Type | Value | Extra string |
|---|---:|---|
| say | `0x00` | none |
| party | `0x01` | none |
| raid | `0x02` | none |
| guild | `0x03` | none |
| officer | `0x04` | none |
| yell | `0x05` | none |
| whisper | `0x06` | target name |
| emote | `0x08` | none |
| system | `0x0A` | none |
| channel | `0x0E` | channel name |

Language is a uint32. Universal is `0`, orcish `1`, darnassian `2`, taurahe `3`, dwarvish `6`, common `7`, demonic `8`, titan `9`, thalassian `10`, draconic `11`, kalimag `12`, gnomish `13`, troll `14`, gutterspeak `33`. The addon language is `0xFFFFFFFF`.

`SMSG_MESSAGECHAT` is `0x0096`. The type is one byte here, not four. Then the language uint32, a sender block, a sized message, and a one-byte tag (`0` none, `1` afk, `2` dnd, `3` gm).

Say, party, and yell carry two guids (speech-bubble credit, then chat credit). Whisper, guild, officer, emote, and system carry one sender guid. A monster say or yell is a guid, a sized name, and a target guid. A channel message is the channel name, a uint32 rank, and a player guid.

`SendChatMessage` in [UI script](ui-script.md) builds `CMSG_MESSAGECHAT`. Incoming say text is delivered to Lua as `CHAT_MSG_SAY`.

## Gossip

`CMSG_GOSSIP_HELLO` is `0x017B`, one guid. `SMSG_GOSSIP_MESSAGE` is `0x017D`:

1. npc guid
2. title text id
3. uint32 count of gossip lines, at most 15
4. each line: uint32 id, uint8 icon, uint8 coded, C string text
5. uint32 count of quests, at most 20
6. each quest: uint32 id, uint32 icon, uint32 level, C string title

There is no menu id in 1.12. `CMSG_GOSSIP_SELECT_OPTION` is `0x017C`: guid, uint32 list id, and a C string only when the line was coded and the packet still has bytes. `SMSG_GOSSIP_COMPLETE` is `0x017E` and empty.

The title text id is a row the client already has, or it asks with `CMSG_NPC_TEXT_QUERY` (`0x017F`): text id, guid. `SMSG_NPC_TEXT_UPDATE` (`0x0180`) is the text id and eight records. Each record is a float probability, two C strings, a language uint32, and three pairs of emote delay and emote id.

`GOSSIP_SHOW` has no arguments. Open the gossip frame when it fires.

## Vendor

`CMSG_LIST_INVENTORY` is `0x019E`, the vendor guid. `SMSG_LIST_INVENTORY` is `0x019F`: vendor guid, uint8 count, then that many items. A count of zero reads one more byte and switches on 0 through 4, so that body is 10 bytes. A nonzero item is seven little-endian uint32s: stack count, item id, display id, max stack, price in copper, max durability, durability. There is no per-slot index. The client clears 128 rows. Buying names the item id.

`CMSG_BUY_ITEM` is `0x01A2`: vendor guid, item id, uint8 amount, and a trailing byte that is the constant 1. [Packet fields](re7-packets.md) records the writer. `CMSG_BUY_ITEM_IN_SLOT` is `0x01A3` and adds the bag guid and bag slot. `CMSG_SELL_ITEM` is `0x01A0`: vendor guid, item guid, uint8 amount. `SMSG_SELL_ITEM` is `0x01A1`: vendor guid, item guid, and a uint8 result. `1` means the item was not found, `2` it cannot be sold, `3` no vendor, `4` you do not own it, `6` the bag is not empty.

`UseContainerItem` while the merchant frame is open sells. `MERCHANT_SHOW` opens that frame.

## Quests

Status on the wire is not an update field. `CMSG_QUESTGIVER_STATUS_QUERY` is `0x0182`, one guid. `SMSG_QUESTGIVER_STATUS` is `0x0183`: guid and a uint32 status.

| Status | Value |
|---|---:|
| none | 0 |
| unavailable | 1 |
| chat | 2 |
| incomplete | 3 |
| repeatable reward | 4 |
| available | 5 |
| old reward | 6 |
| reward | 7 |

`CMSG_QUESTGIVER_HELLO` is `0x0184`, one guid. The list is `SMSG_QUESTGIVER_QUEST_LIST` (`0x0185`): npc guid, title, emote delay, emote, uint8 count, then the same quest records as gossip.

`CMSG_QUESTGIVER_QUERY_QUEST` is `0x0186`: guid and quest id. The details are `SMSG_QUESTGIVER_QUEST_DETAILS` (`0x0188`): guid, quest id, title, details, objectives, a uint32 auto-finish, a count and list of choice rewards (item id, count), a count and list of guaranteed rewards, copper, one spell id, a count, and emotes (emote id, delay). There is no second spell and no title reward in this build.

Accept is `CMSG_QUESTGIVER_ACCEPT_QUEST` (`0x0189`): guid, quest id. Complete is `CMSG_QUESTGIVER_COMPLETE_QUEST` (`0x018A`): the same. The server may answer `SMSG_QUESTGIVER_REQUEST_ITEMS` (`0x018B`): npc, quest id, title, text, emote delay, emote, auto-finish, required copper, count, required items (id, count, display id), and four trailing dwords. Each is tested only for zero. The value 3 is not tested. [Packet fields](re7-packets.md) records the read.

`CMSG_QUESTGIVER_REQUEST_REWARD` is `0x018C`. `SMSG_QUESTGIVER_OFFER_REWARD` is `0x018D`: npc, quest id, title, text, auto-finish, emote count and emotes (delay, emote), choice items, guaranteed items, copper, and two spell ids. Choice items here are id, count, display id. `CMSG_QUESTGIVER_CHOOSE_REWARD` is `0x018E`: guid, quest id, reward index. `SMSG_QUESTGIVER_QUEST_COMPLETE` is `0x0191`: quest id, a second dword this handler reads and does not use, experience, copper, item count, and item id plus count. [Packet fields](re7-packets.md) records that second dword.

The quest log itself is 20 slots of three uint32s in the player update fields. Slot `n` (1 through 20) starts at `0xC6 + (n - 1) * 3`. `QUEST_LOG_UPDATE` tells the UI to reread `GetQuestLogTitle`.

## Trainer

`CMSG_TRAINER_LIST` is `0x01B0`, the trainer guid. `SMSG_TRAINER_LIST` is `0x01B1`: guid, trainer type, spell count, spells, greeting. Each spell is spell id, state (`0` green, `1` red, `2` grey), copper cost, talent-point cost, first-rank spell id, required level as one byte, required skill, required skill value, and three required spell ids.

`CMSG_TRAINER_BUY_SPELL` is `0x01B2`: guid and spell id. Success is `0x01B3` with the same two fields. Failure is `0x01B4`: guid, spell id, and a uint32 (`0` unavailable, `1` not enough money, `2` not enough skill).

## Items

`CMSG_ITEM_QUERY_SINGLE` is `0x0056`: item id, then the item guid. `SMSG_ITEM_QUERY_SINGLE_RESPONSE` is `0x0058`. It echoes the item id. If the packet ends there, the item is unknown. Otherwise the rest is the record.

There is no eight-locale string block. Names are four C strings, and the description is one C string.

In order after the item id: class uint32, subclass uint32, four names, display id, quality, flags, buy price, sell price, inventory type, allowed class, allowed race, item level, required level, required skill, required skill rank, required spell, required honor rank, required city rank, required faction, required faction rank, max count, stack size, container slots. Then ten stats (uint32 type, int32 value) and five damages (float min, float max, uint32 school). Then armor and the six resistances (holy, fire, nature, frost, shadow, arcane), delay, ammo type, ranged modifier. Then five spells (spell id, trigger, charges, cooldown, category, category cooldown). Then bonding, description, page text, language, page material, start quest, lock id, material, sheathe type, random property, block, item set, max durability, area, map, bag family.

Prices, delays, and most ids are uint32. Resistances, armor, charges, and cooldowns are signed. The three damage floats are the min, the max, and the ranged modifier. `GetContainerItemLink` returns one string. On a September 2006 page the hearthstone link is `|Hitem:6948:0:0:0|h[Hearthstone]|h`. The four numbers are item id, enchant id, suffix id, and unique id. The eight-number form is the 2.0 link. A color code may wrap the link: `|cff9d9d9d|Hitem:7073:0:0:0|h[Broken Fang]|h|r`. The icon is the display id.

## Who and friends

`CMSG_WHO` is `0x0062`: min level, max level, player name, guild name, race mask, class mask, a zone count up to 10 and those zone ids, a string count up to 4 and those search strings. `SMSG_WHO` is `0x0063`: listed count, online count, then that many players. A player is name, guild, level, class, race, area. Class and race are uint32s.

`CMSG_FRIEND_LIST` is `0x0066` and empty. `SMSG_FRIEND_LIST` is `0x0067`: a uint8 count, then guid and a status byte. Status `0` is offline and ends that friend. Otherwise area, level, and class follow. Status `1` is online, `2` is afk, `4` is dnd.

## Bags

`TargetUnit` also sends `CMSG_SET_SELECTION` (`0x013D`) with the guid. Bag moves use two different slot numbers. Do not mix them.

The Lua paper-doll ids in [UI script](ui-script.md) start at ammo `0` and head `1`. The move packets start at head `0` and tabard `18`, then bags `19`–`22`, backpack slots `23`–`38`, bank `39`–`62`, bank bags `63`–`68`, buyback `69`–`80`, and keyring `81`–`112`. Lua head `1` is wire slot `0`.

`CMSG_SWAP_INV_ITEM` (`0x010D`) is source slot then destination slot, both in that wire list. `CMSG_SWAP_ITEM` (`0x010C`) is destination bag, destination slot, source bag, source slot. Bag `0` is the backpack. `CMSG_AUTOEQUIP_ITEM` (`0x010A`) is source bag and slot. `CMSG_AUTOSTORE_BAG_ITEM` (`0x010B`) is source bag, source slot, destination bag. `CMSG_SPLIT_ITEM` (`0x010E`) adds the amount as a fifth byte, from 1 to 255. `CMSG_DESTROYITEM` (`0x0111`) is a bag byte, a slot byte, and one uint32. Pickup stores 0. A partial split stores the split count. [Packet fields](re7-packets.md) records the writer. `CMSG_READ_ITEM` (`0x00AD`) is bag and slot.

`CMSG_USE_ITEM` (`0x00AB`) is bag, slot, spell index on the item, then the same target block as `CMSG_CAST_SPELL`.

`SMSG_INVENTORY_CHANGE_FAILURE` (`0x0112`) is a uint8 result. `0` is success and the packet ends. `1` means the level is too low and a uint32 required level follows. Any other result, including `1`, then has two item guids and a uint8 bag subclass. Result `4` is bag full, `21` the items cannot be swapped, `22` the slot is empty, `38` you are dead. Show that text and do not move the icon.
