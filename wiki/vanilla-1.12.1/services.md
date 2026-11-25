# Services

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

Mail, auction, guild, party, trade, taxi, duel, pet, one talent, and a battleground queue. Headers are the world headers in [Protocol](protocol.md). Integers are little-endian. A guid is 8 bytes. A C string ends in a zero byte. `Gold` is a uint32 of copper. `Item` and `Spell` are uint32 ids. `Level` is one byte, `Level32` is a uint32, `Class` is one byte, `Area` and `Map` are uint32s. `Bool` is one byte. `Bool32` is a uint32. `Seconds` and `Milliseconds` are uint32s. An `optional` block is present only when the body still has unread bytes. A `u32[-]` array runs until the body ends.

These are the gtker `wowm` blocks tagged `1.12`, or `1` when that block is the one that covers 1.12 and a later block differs. A message with no such tag is skipped. One link per message. Warden is not here.

## Mail

There is no 1.12 show-mailbox message. `SMSG_SHOW_MAILBOX` is tagged 3.3.5 only. The list request is what fills the frame.

`MSG_QUERY_NEXT_MAIL_TIME` is `0x0284`. The client body is empty and is sent on enter world. The 1.12 server body is one float. The usual servers send `0` when unread mail exists and a negative value when it does not (`-86400.0` or `-1.0`, depending on the server). `SMSG_RECEIVED_MAIL` is `0x0285`, one uint32. That is the "mail arrived" notice, not the clock. The later server body that lists each unread mail is not 1.12. [`msg_query_next_mail_time_client.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/msg_query_next_mail_time_client.wowm) [`msg_query_next_mail_time_server.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/msg_query_next_mail_time_server.wowm)

`CMSG_GET_MAIL_LIST` is `0x023A`, the mailbox guid. [`cmsg_get_mail_list.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/cmsg_get_mail_list.wowm)

`SMSG_MAIL_LIST_RESULT` is `0x023B`: a count byte, then that many mails. The 1.12 mail is not the later sized record and it holds one item, not a list. [`smsg_mail_list_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/smsg_mail_list_result.wowm)

1. message id, uint32
2. type byte: `0` normal, `2` auction, `3` creature, `4` gameobject, `5` item
3. sender. The list handler reads an 8-byte guid for type 0, one dword for types 1 through 4, and no sender field for type 5 or above. It does not name type 1. The public labels above are not strings in this function. [Packet fields](re7-packets.md) records the split.
4. subject, C string
5. item text id, uint32. This is not the body
6. uint32 at mail record +0x118. The list handler reads it and does not use it again. The executable does not name it. [Packet fields](re7-packets.md) records the read.
7. stationery, uint32
8. item id, enchant id, random property id, suffix factor, all uint32, then stack size as one byte, then spell charges, max durability, durability, all uint32
9. money, copper
10. cash on delivery, uint32
11. `checked_timestamp`, uint32
12. expiration time, float
13. mail template id, uint32

Read is two packets. `CMSG_MAIL_MARK_AS_READ` is `0x0247`: mailbox guid, mail id. [`cmsg_mail_mark_as_read.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/cmsg_mail_mark_as_read.wowm)

The body this client writes for `CMSG_ITEM_TEXT_QUERY` (`0x0243`) is one item-text-id dword, then 8 bytes. On the mail path the low dword is the message id and the high dword is that id sign-extended and then ORed with `0x70000000`. A non-negative message id sends high dword `0x70000000`. This writer does not emit three independent uint32s. [Packet fields](re7-packets.md) records the cache miss path. The response handler is 0x005555e0. It reads no field and calls 0x00569d00 with the count flag 1. [Cache records](re8-cache.md) records that read: one dword, then one C string capped at 0x1f40 when the dword is signed at least 0. A signed-negative dword clears bit 31 and deletes. 3.3.5 sends a guid instead. [`cmsg_item_text_query.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/cmsg_item_text_query.wowm)

`SMSG_ITEM_TEXT_QUERY_RESPONSE` is `0x0244`: item text id, then the text as a C string. 3.3.5 starts with a result byte and, on success, a guid plus the text. [`smsg_item_text_query_response.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/smsg_item_text_query_response.wowm)

`CMSG_MAIL_TAKE_ITEM` is `0x0246`: mailbox guid, mail id. 2.4.3 and 3 add an item id. [`cmsg_mail_take_item.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/cmsg_mail_take_item.wowm)

`CMSG_MAIL_TAKE_MONEY` is `0x0245`: mailbox guid, mail id. [`cmsg_mail_take_money.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/cmsg_mail_take_money.wowm)

`CMSG_SEND_MAIL` is `0x0238`. One item guid, not a counted list (that list is 2.4.3 and 3). [`cmsg_send_mail.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/cmsg_send_mail.wowm)

1. mailbox guid
2. receiver, subject, body, three C strings
3. uint32 `unknown1`, uint32 `unknown2`
4. item guid
5. money, copper
6. cash on delivery, uint32
7. uint32 `unknown3`, uint32 `unknown4`

`CMSG_MAIL_DELETE` is `0x0249`: mailbox guid, mail id. 2.4.3 and 3 add a mail template id. [`cmsg_mail_delete.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/cmsg_mail_delete.wowm)

`SMSG_SEND_MAIL_RESULT` is `0x0239`: mail id, action uint32, then a result that depends on the action. [`smsg_send_mail_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/smsg_send_mail_result.wowm)

Action: `0` send, `1` money taken, `2` item taken, `3` returned, `4` deleted, `5` made permanent. Result: `0` ok, `1` equip error, `2` cannot send to self, `3` not enough money, `4` recipient not found, `5` not your team, `6` internal, `14` trial account, `15` recipient cap, `16` cannot send wrapped COD, `17` mail and chat suspended, `18` too many attachments, `19` attachment invalid. 3.3.5 adds `21`.

If the action is item taken, the result uint32 follows. Result `1` then adds an equip-error uint32. Any other result adds an item id and an item count. Every other action sends the result uint32, and an equip-error uint32 only when that result is `1`.

`SMSG_RECEIVED_MAIL` is `0x0285`, one uint32. [`smsg_received_mail.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/mail/smsg_received_mail.wowm)

## Auction

Open, browse, and bid are fully listed. Sell, cancel, and the two other lists are the same era and short, so they are listed too. There is no buyout opcode. The row carries `buyout_amount`. The only price the client sends is `CMSG_AUCTION_PLACE_BID`.

`MSG_AUCTION_HELLO` is `0x0255` both ways. The client sends the auctioneer guid. The 1.12 server answer is that guid and an auction-house uint32: `1` Stormwind, `2` Alliance, `3` Darnassus, `4` Undercity, `5` Thunder Bluff, `6` Horde, `7` Goblin. 3.3.3 and later add an enabled byte. [`msg_auction_hello_client.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/msg/msg_auction_hello_client.wowm) [`msg_auction_hello_server.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/msg/msg_auction_hello_server.wowm)

`CMSG_AUCTION_LIST_ITEMS` is `0x0258`. 2.4.3 and 3 append a full-page byte, a sort count, and that many column-and-reversed pairs. 1.12 stops after usable. [`cmsg_auction_list_items.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/cmsg/cmsg_auction_list_items.wowm)

1. auctioneer guid
2. list start, uint32
3. searched name, C string
4. minimum level, maximum level, one byte each
5. slot id, main category, sub category, all uint32
6. quality as a uint32 (`0` poor through `6` artifact, the 1.12 `ItemQuality` enum)
7. usable, one byte

`SMSG_AUCTION_LIST_RESULT` is `0x025C`: count, that many rows, then the total auction count. 2.4.3 and 3 add a search-delay uint32. The 1.12 row is `AuctionListItem` with `versions = "1"`. [`smsg_auction_list_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/smsg/smsg_auction_list_result.wowm) [`auction_common.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/auction_common.wowm)

1. auction id
2. item id
3. one enchant id. 2.4.3 has six enchant records and 3.3.5 has seven, and both add an item-flags uint32. 1.12 has neither
4. random property id, suffix factor, count, charges, all uint32
5. owner guid
6. start bid, minimum bid, buyout, all uint32
7. time left, milliseconds
8. highest bidder guid, highest bid uint32

`CMSG_AUCTION_PLACE_BID` is `0x025A`: auctioneer guid, auction id, price in copper. [`cmsg_auction_place_bid.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/cmsg/cmsg_auction_place_bid.wowm)

`SMSG_AUCTION_COMMAND_RESULT` is `0x025B`. The 1.12 and 2.4.3 body is branched. 3.3.5 is auction id, action, result, and an inventory byte only when the result is an inventory error. [`smsg_auction_command_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/smsg/smsg_auction_command_result.wowm)

Action: `0` started, `1` removed, `2` bid placed. Result: `0` ok, `1` inventory, `2` database, `3` not enough money, `4` item not found, `5` higher bid, `7` bid increment, `10` bid on own auction, `13` restricted account.

If the action is bid placed, the result uint32 follows. Result `0` adds an outbid uint32. Result `1` adds one `InventoryResult` byte. Result `5` adds the higher bidder guid, the new bid, and an outbid uint32. Any other action sends the result uint32, then the same inventory byte or the same three higher-bid fields when the result is `1` or `5`.

`CMSG_AUCTION_SELL_ITEM` is `0x0256`: auctioneer guid, item guid, starting bid, buyout, duration in minutes. 3.3.5 inserts two uint32s, one after the auctioneer and one after the item. [`cmsg_auction_sell_item.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/cmsg/cmsg_auction_sell_item.wowm)

`CMSG_AUCTION_REMOVE_ITEM` is `0x0257`: auctioneer guid, auction id. [`cmsg_auction_remove_item.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/cmsg/cmsg_auction_remove_item.wowm)

`CMSG_AUCTION_LIST_OWNER_ITEMS` is `0x0259`: auctioneer guid, list-from uint32. `SMSG_AUCTION_OWNER_LIST_RESULT` is `0x025D` and has the same 1.12 shape as the browse result. [`cmsg_auction_list_owner_items.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/cmsg/cmsg_auction_list_owner_items.wowm) [`smsg_auction_owner_list_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/smsg/smsg_auction_owner_list_result.wowm)

`CMSG_AUCTION_LIST_BIDDER_ITEMS` is `0x0264`: auctioneer guid, start page, a count, and that many outbid ids. `SMSG_AUCTION_BIDDER_LIST_RESULT` is `0x0265`, again the 1.12 browse shape. [`cmsg_auction_list_bidder_items.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/cmsg/cmsg_auction_list_bidder_items.wowm) [`smsg_auction_bidder_list_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/smsg/smsg_auction_bidder_list_result.wowm)

`SMSG_AUCTION_BIDDER_NOTIFICATION` is `0x025E` for 1.12: auction house, auction id, bidder guid, a won uint32 (the file says `0` shows `ERR_AUCTION_WON_S`, otherwise `ERR_AUCTION_OUTBID_S`), outbid, item template, random property id. [`smsg_auction_bidder_notification.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/smsg/smsg_auction_bidder_notification.wowm)

`SMSG_AUCTION_OWNER_NOTIFICATION` is `0x025F`: auction id, bid, outbid, bidder guid, item id, random property id. [`smsg_auction_owner_notification.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/smsg/smsg_auction_owner_notification.wowm)

`SMSG_AUCTION_REMOVED_NOTIFICATION` is `0x028D`: item id, item template, random property id. [`smsg_auction_removed_notification.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/auction/smsg/smsg_auction_removed_notification.wowm)

## Guild

`CMSG_GUILD_QUERY` is `0x0054`, a guild id. [`cmsg_guild_query.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/cmsg_guild_query.wowm)

`SMSG_GUILD_QUERY_RESPONSE` is `0x0055`: id, name, exactly ten rank-name C strings, then emblem style, emblem color, border style, border color, and background color, each a uint32. [`smsg_guild_query_response.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/smsg_guild_query_response.wowm)

`CMSG_GUILD_ROSTER` is `0x0089` and empty. [`cmsg_guild_roster.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_roster.wowm)

`SMSG_GUILD_ROSTER` is `0x008A`. Rights are plain uint32s. The money-per-day and bank-tab record is 2.4.3 and 3. [`smsg_guild_roster.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_guild_roster.wowm)

1. member count
2. motd, C string
3. guild info, C string
4. rights count, then that many uint32s
5. that many members, using the count from step 1

A member is a guid, a status byte (`0` offline, `1` online), a name, a rank uint32, a level byte, a class byte, an area id, a float time offline only when status is offline, then the public note and the officer note.

`CMSG_GUILD_INVITE` is `0x0082`, one player name. `SMSG_GUILD_INVITE` is `0x0083`, a player name and the guild name. `CMSG_GUILD_ACCEPT` is `0x0084` and empty. `CMSG_GUILD_DECLINE` is `0x0085` and empty. There is no 1.12 `SMSG_GUILD_DECLINE`. [`cmsg_guild_invite.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_invite.wowm) [`smsg_guild_invite.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_guild_invite.wowm) [`cmsg_guild_accept.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_accept.wowm) [`cmsg_guild_decline.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_decline.wowm)

`CMSG_GUILD_PROMOTE` is `0x008B` and `CMSG_GUILD_DEMOTE` is `0x008C`, each one player name. [`cmsg_guild_promote.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_promote.wowm) [`cmsg_guild_demote.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_demote.wowm)

`CMSG_GUILD_LEAVE` is `0x008D` and empty. [`cmsg_guild_leave.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_leave.wowm)

`CMSG_GUILD_MOTD` is `0x0091`, one C string. [`cmsg_guild_motd.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_motd.wowm)

`CMSG_GUILD_INFO` is `0x0087` and empty. `SMSG_GUILD_INFO` is `0x0088`: guild name, created day, created month, created year, character count, account count. 3.3.5 replaces the three date uint32s with one `DateTime`. `CMSG_GUILD_INFO_TEXT` is `0x02FC`, the info C string. [`cmsg_guild_info.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_info.wowm) [`smsg_guild_info.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_guild_info.wowm) [`cmsg_guild_info_text.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_guild_info_text.wowm)

`SMSG_GUILD_EVENT` is `0x0092`: an event byte, a count byte, and that many C strings. The file does not say which event uses how many strings. The object-model note's handler for this opcode caps each string at `0x100` bytes and reads a 64-bit guid after the strings only when the type byte is `0xc` or `0xd`. It maps type `0x2` to UI event `0x11c` with a profanity gate, types `0xc` and `0xd` to events `0x106` and `0x107` with a name resolve and an ignore check, type `0xa` to no event, and type `0xb` to silent. It also lists `0x57`, `0x59`, `0x5a`, `0x5c`, `0x5d`, `0x69`, `0x6a`, `0x6b`, and `0x6c` as direct switch results, and it does not define direct. The note calls this opcode chat and says it is not opcode `0x96`. This page keeps `0x92` as the guild-event packet and `0x96` as chat. The extra read is the only addition. [`smsg_guild_event.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_guild_event.wowm)

| Event | Value |
|---|---:|
| promotion | 0 |
| demotion | 1 |
| motd | 2 |
| joined | 3 |
| left | 4 |
| removed | 5 |
| leader is | 6 |
| leader changed | 7 |
| disbanded | 8 |
| tabard changed | 9 |
| unknown 10 | 10 |
| roster update | 11 |
| signed on | 12 |
| signed off | 13 |

`SMSG_GUILD_COMMAND_RESULT` is `0x0093`: command as a uint32, a C string, result as a uint32. The command and result enums are bytes, written wide. [`smsg_guild_command_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_guild_command_result.wowm)

Command, 1.12: `0x00` create, `0x01` invite, `0x03` quit, `0x0E` founder, `0x13` and `0x14`. The file's comment on those last two is a roster update. 3.3.5 uses different command numbers. Result, 1.12: `0x00` no longer in guild, `0x01` internal, `0x02` already in guild, `0x03` already in guild with a name, `0x04` invited, `0x05` already invited, `0x06` name invalid, `0x07` name exists, `0x08` permissions or leader leave, `0x09` player not in guild, `0x0A` the same with a name, `0x0B` player not found, `0x0C` not allied, `0x0D` rank too high, `0x0E` rank too low.

## Party

`CMSG_GROUP_INVITE` is `0x006E`, one name. 3.3.5 adds a uint32. `SMSG_GROUP_INVITE` is `0x006F`, one name. 3.3.5 starts with a status byte. [`cmsg_group_invite.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/cmsg_group_invite.wowm) [`smsg_group_invite.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/smsg_group_invite.wowm)

`CMSG_GROUP_ACCEPT` is `0x0072` and empty. `CMSG_GROUP_DECLINE` is `0x0073` and empty. `SMSG_GROUP_DECLINE` is `0x0074`, a name. [`cmsg_group_accept.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/cmsg_group_accept.wowm) [`cmsg_group_decline.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/cmsg_group_decline.wowm) [`smsg_group_decline.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/smsg_group_decline.wowm)

`CMSG_GROUP_UNINVITE` is `0x0075`, a name. `CMSG_GROUP_UNINVITE_GUID` is `0x0076`, a guid and no reason. 3.3.5 adds a reason string. `SMSG_GROUP_UNINVITE` is `0x0077` and empty. [`cmsg_group_uninvite.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/cmsg_group_uninvite.wowm) [`cmsg_group_uninvite_guid.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/cmsg_group_uninvite_guid.wowm) [`smsg_group_uninvite.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/smsg_group_uninvite.wowm)

`CMSG_GROUP_SET_LEADER` is `0x0078`, a guid. `SMSG_GROUP_SET_LEADER` is `0x0079`, a name. [`cmsg_group_set_leader.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/cmsg_group_set_leader.wowm) [`smsg_group_set_leader.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/smsg_group_set_leader.wowm)

`CMSG_LOOT_METHOD` is `0x007A`: loot setting as a uint32, loot-master guid, threshold as a uint32. Setting: `0` free for all, `1` round robin, `2` master, `3` group, `4` need before greed. Threshold is item quality `0` through `6`. Those two enums are in [`social_common.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/social_common.wowm). [`cmsg_loot_method.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/cmsg_loot_method.wowm)

`SMSG_PARTY_COMMAND_RESULT` is `0x007F`: operation as a uint32, a member name, result as a uint32. Operation `0` is invite and `2` is leave. There is no `1`. Result, 1.12: `0` success, `1` bad name, `2` target not in group, `3` group full, `4` already in group, `5` not in group, `6` not leader, `7` wrong faction, `8` ignoring you. 2.4.3 inserts target-not-in-instance at `3`, so group full through ignoring you are one higher, and it names `12` and `13` as well. [`smsg_party_command_result.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/smsg_party_command_result.wowm)

`SMSG_GROUP_LIST` is `0x007D`. 2.4.3 and 3.3.5 add a group id, a group guid, and difficulty fields. The 1.12 body does not. [`smsg_group_list.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/social/smsg_group_list.wowm)

1. group type byte, `0` normal or `1` raid
2. flags byte
3. member count
4. each member: name, guid, online byte, flags byte. The file's comment on this flags byte, and on the flags byte before the count, is the group id with `0x80` set for an assistant
5. leader guid
6. if bytes remain: loot setting byte, master-loot guid, loot-threshold byte

## Trade

`CMSG_INITIATE_TRADE` is `0x0116`, one guid. `CMSG_BEGIN_TRADE` is `0x0117` and empty. `CMSG_ACCEPT_TRADE` is `0x011A`, one uint32 `unknown1`. `CMSG_SET_TRADE_ITEM` is `0x011D`: trade slot, bag, slot, one byte each. `CMSG_SET_TRADE_GOLD` is `0x011F`, copper. `CMSG_CANCEL_TRADE` is `0x011C` and empty. Those six have the same fields in the 3.3.5 blocks. [`cmsg_initiate_trade.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/cmsg_initiate_trade.wowm) [`cmsg_begin_trade.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/cmsg_begin_trade.wowm) [`cmsg_accept_trade.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/cmsg_accept_trade.wowm) [`cmsg_set_trade_item.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/cmsg_set_trade_item.wowm) [`cmsg_set_trade_gold.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/cmsg_set_trade_gold.wowm) [`cmsg_cancel_trade.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/cmsg_cancel_trade.wowm)

`SMSG_TRADE_STATUS` is `0x0120`. The status uint32 is shared by 1.12, 2.4.3, and 3.3.5. [`smsg_trade_status.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/smsg_trade_status.wowm)

| Status | Value | Extra |
|---|---:|---|
| busy | 0 | |
| begin trade | 1 | one guid |
| open window | 2 | |
| canceled | 3 | |
| accept | 4 | |
| busy 2 | 5 | |
| no target | 6 | |
| back to trade | 7 | |
| complete | 8 | |
| rejected | 9 | |
| target too far | 10 | |
| wrong faction | 11 | |
| close window | 12 | uint32 inventory result, a target-error byte, uint32 `item_limit_category_id` |
| unknown 13 | 13 | |
| ignore you | 14 | |
| you stunned | 15 | |
| target stunned | 16 | |
| you dead | 17 | |
| target dead | 18 | |
| you logout | 19 | |
| target logout | 20 | |
| trial account | 21 | |
| only conjured | 22 | one slot byte |
| not on taplist | 23 | one slot byte |

The 1.12 inventory result behind close-window is the enum in that same file, `0` through `66` (`LOOT_CANT_LOOT_THAT_NOW`). The file says a larger value shows as bag full. The 3.3.5 enum continues past `66`. The field width stays a uint32.

`SMSG_TRADE_STATUS_EXTENDED` is `0x0121`. This is the 3.3.5 difference that changes the body. 1.12 has no trade id. 2.4.3 and 3.3.5 insert a uint32 trade id after the self-player byte. A 1.12 slot has one enchant uint32. 2.4.3 and 3.3.5 add three more enchant uint32s after it. [`smsg_trade_status_extended.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/trade/smsg_trade_status_extended.wowm)

1. self-player byte
2. slot count, uint32
3. slot count again, uint32
4. money in trade, copper
5. spell on the lowest slot
6. seven slots, a fixed count, not the count fields

A slot is a slot-number byte, item id, display id, stack count, a `Bool32` wrapped, gift-wrapper guid, enchantment, creator guid, spell charges, suffix factor, random properties id, lock id, max durability, durability.

## Taxi

`CMSG_TAXINODE_STATUS_QUERY` is `0x01AA`, one guid. `SMSG_TAXINODE_STATUS` is `0x01AB`: that guid, then one byte, known or not. [`cmsg_taxinode_status_query.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/cmsg_taxinode_status_query.wowm) [`smsg_taxinode_status.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/movement/smsg/smsg_taxinode_status.wowm)

The map is a different query. `CMSG_TAXIQUERYAVAILABLENODES` is `0x01AC`, the guid. [`cmsg_taxiqueryavailableenodes.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/cmsg_taxiqueryavailableenodes.wowm)

`SMSG_SHOWTAXINODES` is `0x01A9`: a uint32, the guid, the nearest node, then uint32 node values through the end of the body. [`smsg_showtaxinodes.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/movement/smsg/smsg_showtaxinodes.wowm)

`CMSG_ACTIVATETAXI` is `0x01AD`: guid, source node, destination node. [`cmsg_activatetaxi.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/movement/cmsg/cmsg_activatetaxi.wowm)

`CMSG_ACTIVATETAXIEXPRESS` is `0x0312` on 1.12 and 2.x: guid, a total-cost uint32, a node count, and that many node ids. 3.3.5 drops the cost. [`cmsg_activatetaxiexpress.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/movement/cmsg/cmsg_activatetaxiexpress.wowm)

`SMSG_ACTIVATETAXIREPLY` is `0x01AE`, one uint32: `0` ok, `1` unspecified, `2` no path, `3` not enough money, `4` too far, `5` no vendor, `6` not visited, `7` busy, `8` already mounted, `9` shapeshifted, `10` moving, `11` same node, `12` not standing. `SMSG_NEW_TAXI_PATH` is `0x01AF` and empty. `CMSG_ENABLETAXI` is 3.3.5 only. [`smsg_activatetaxireply.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/movement/smsg/smsg_activatetaxireply.wowm) [`smsg_new_taxi_path.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/movement/smsg/smsg_new_taxi_path.wowm)

Node ids are rows of `TaxiNodes.dbc`. The columns are in [Tables](tables.md).

## Duel

These files have no client packet that requests a duel. The dialog opens from the server.

`SMSG_DUEL_REQUESTED` is `0x0167`: initiator guid, target guid. [`smsg_duel_requested.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/smsg_duel_requested.wowm)

`CMSG_DUEL_ACCEPTED` is `0x016C` and `CMSG_DUEL_CANCELLED` is `0x016D`. Each is one guid. [`cmsg_duel_accepted.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/cmsg_duel_accepted.wowm) [`cmsg_duel_cancelled.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/cmsg_duel_cancelled.wowm)

`SMSG_DUEL_COUNTDOWN` is `0x02B7`, one uint32. The reader multiplies it by `0x10624dd3`, shifts the high half right by 6, and stores that quotient. That sequence divides the uint32 by 1000. The countdown is on [World systems](re7-world.md). [`smsg_duel_countdown.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/smsg_duel_countdown.wowm) calls the field seconds.

`SMSG_DUEL_COMPLETE` is `0x016A`, one byte, ended without interruption. `SMSG_DUEL_WINNER` is `0x016B`: a reason byte (`0` won, `1` fled), the opponent name, the initiator name. `SMSG_DUEL_OUTOFBOUNDS` is `0x0168` and `SMSG_DUEL_INBOUNDS` is `0x0169`, both empty. [`smsg_duel_complete.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/smsg_duel_complete.wowm) [`smsg_duel_winner.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/smsg_duel_winner.wowm) [`smsg_duel_outofbounds.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/smsg_duel_outofbounds.wowm) [`smsg_duel_inbounds.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/duel/smsg_duel_inbounds.wowm)

## Pet

`SMSG_PET_SPELLS` is `0x0179`. After the pet guid, the rest is present only when the body continues. 3.3.5 inserts a creature-family uint16 at the start of that block. 1.12 does not. [`smsg_pet_spells.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/smsg_pet_spells.wowm)

1. duration, uint32
2. react byte: `0` passive, `1` defensive, `2` aggressive
3. command byte: `0` stay, `1` follow, `2` attack, `3` dismiss
4. one byte
5. enabled byte: `0x8` enabled, `0x0` disabled
6. ten uint32 action-bar values
7. a spell count byte, then that many uint32 spell values
8. a cooldown count byte, then that many cooldowns: spell id as a uint16, category uint16, cooldown milliseconds, category cooldown milliseconds

React and command are in [`pet_common.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/pet_common.wowm). The enabled byte is in [`smsg_pet_mode.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/smsg_pet_mode.wowm).

`CMSG_PET_ACTION` is `0x0175`: pet guid, a uint32 named `data`, target guid. The file does not split `data`. [`cmsg_pet_action.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/cmsg_pet_action.wowm)

`CMSG_PET_RENAME` is `0x0177` on 1.12: pet guid, name. 2.x and 3 add a declined-names byte. `SMSG_PET_NAME_INVALID` is `0x0178` and empty on 1.12. The reason and the declined names are 2.4.3 and 3. [`cmsg_pet_rename.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/cmsg_pet_rename.wowm) [`smsg_pet_name_invalid.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/smsg_pet_name_invalid.wowm)

`CMSG_PET_ABANDON` is `0x0176`, the pet guid. [`cmsg_pet_abandon.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/cmsg_pet_abandon.wowm)

`SMSG_PET_ACTION_FEEDBACK` is `0x02C6`, one byte: `1` dead, `2` nothing to attack, `3` cannot attack, `4` no path. [`smsg_pet_action_feedback.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/smsg_pet_action_feedback.wowm)

`MSG_LIST_STABLED_PETS` is `0x026F` both ways. The client sends the npc guid. The server sends that guid, a pet count, a stable-slot count, then the pets. A pet is pet number, creature entry, level as a uint32, name, loyalty, and a slot byte. [`msg_list_stabled_pets_client.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/msg_list_stabled_pets_client.wowm) [`msg_list_stabled_pets_server.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/pet/msg_list_stabled_pets_server.wowm)

## Talent

`CMSG_LEARN_TALENT` is `0x0251`: a talent id, then `requested_rank`, both uint32. It is not a tab and a slot. The 1.12 test sends talent `0x9E` (`BOOMING_VOICE`, 158) and rank `0`. The id is the `Talent` enum in that file (`BURNING_SOUL` is 23). Tab, tier, and column are columns of `Talent.dbc`, listed in [Tables](tables.md), and they are not fields of this packet. `SMSG_TALENTS_INFO` is 3.3.5 only. [`cmsg_learn_talent.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/spell/cmsg_learn_talent.wowm)

## Battleground

`Map` is a uint32. Eastern Kingdoms is `0`, which is also the "no extra fields" value in the status packet. The 1.12 battleground maps in that enum are Alterac Valley `30`, Warsong Gulch `489`, and Arathi Basin `529`. [`map.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/enums/map.wowm)

Join writes `0x02EE` when the battlemaster guid is nonzero, and `0x023E` when that guid is zero. The `0x02EE` body is the guid, then a uint32, a uint32, and a join-as-group byte. The `0x023E` body is those same three fields and no guid. It is not a single map. [`cmsg_battlemaster_join.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/cmsg_battlemaster_join.wowm) [`cmsg_battlefield_join.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/cmsg_battlefield_join.wowm)

`CMSG_BATTLEFIELD_STATUS` is `0x02D3` and empty. The client sends it on entering the world. [`cmsg_battlefield_status.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/cmsg_battlefield_status.wowm)

`SMSG_BATTLEFIELD_STATUS` is `0x02D4`. The 3.3.5 body is a different layout (arena type, battleground type, rated, and extra fields) and is not the one below. [`smsg_battlefield_status.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/smsg_battlefield_status.wowm)

1. queue slot, uint32. The file's comment says a player can occupy slots `0` through `2`
2. map
3. only when the map is not Eastern Kingdoms (`0`):
   - bracket byte: `0` levels 10–19, `1` 20–29, `2` 30–39, `3` 40–49, `4` 50–59, `5` 60
   - client instance id, uint32
   - status byte: `0` none, `1` wait queue, `2` wait join, `3` in progress, `4` wait leave
   - wait queue adds average wait and time in queue, both milliseconds
   - wait join adds time to remove, milliseconds
   - in progress adds time to auto-leave and time to start, both milliseconds
   - none and wait leave add nothing further

Enter is `CMSG_BATTLEFIELD_PORT`, `0x02D5`. On 1.12 that is the map and an action byte, `0` leave queue or `1` enter. 2.4.3 and 3 replace that body. [`cmsg_battlefield_port.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/cmsg_battlefield_port.wowm)

The other 1.12 packets, one line each:

- `CMSG_BATTLEMASTER_HELLO` `0x02D7`, one guid. [`cmsg_battlemaster_hello.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/cmsg_battlemaster_hello.wowm)
- `CMSG_BATTLEFIELD_LIST` `0x023C`, one map. [`cmsg_battlefield_list.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/cmsg_battlefield_list.wowm)
- `SMSG_BATTLEFIELD_LIST` `0x023D`: battlemaster guid, map, bracket byte, count, that many instance ids. [`smsg_battlefield_list.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/smsg_battlefield_list.wowm)
- `CMSG_LEAVE_BATTLEFIELD` `0x02E1`, one map. [`cmsg_leave_battlefield.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/cmsg_leave_battlefield.wowm)
- `SMSG_BATTLEGROUND_PLAYER_JOINED` `0x02EC` and `SMSG_BATTLEGROUND_PLAYER_LEFT` `0x02ED`, each one guid. [`smsg_battleground_player_joined.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/smsg_battleground_player_joined.wowm) [`smsg_battleground_player_left.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/smsg_battleground_player_left.wowm)
- `MSG_BATTLEGROUND_PLAYER_POSITIONS` `0x02E9`. The client body is empty. The server body is a teammate count, that many guid plus x plus y, a carrier count byte, and that many of the same position records. [`msg_battleground_player_positions.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/battleground/msg_battleground_player_positions.wowm)

## Trainer

`CMSG_TRAINER_LIST` is `0x01B0`, the trainer guid. `SMSG_TRAINER_LIST` is `0x01B1`: guid, trainer type, spell count, that many spells, then a greeting. A spell is the spell id, a state byte (`0` green, `1` red, `2` gray), copper cost, talent-point cost, a uint32 the file says must equal the previous field for the learn button, required level, required skill, required skill value, and three required spell ids. The spell id is the learned spell, or the cast spell for a profession. `CMSG_TRAINER_BUY_SPELL` is `0x01B2`, the guid and the spell id. [`cmsg_trainer_list.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/spell/cmsg_trainer_list.wowm) [`smsg_trainer_list.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/spell/smsg_trainer_list.wowm) [`cmsg_trainer_buy_spell.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/spell/cmsg_trainer_buy_spell.wowm)

## Reputation

`SMSG_INITIALIZE_FACTIONS` is `0x0122`: a count (the usual servers send 64), then that many pairs of a flag byte and a standing uint32. Flags: visible `0x01`, at war `0x02`, hidden `0x04`, invisible forced `0x08`, peace forced `0x10`, inactive `0x20`, rival `0x40`. `SMSG_SET_FACTION_VISIBLE` is `0x0123`, one faction id. `SMSG_SET_FACTION_STANDING` is `0x0124`: a count, then faction id and standing. `CMSG_SET_FACTION_ATWAR` is `0x0125`, a faction id and the flag byte. `SMSG_SET_FORCED_REACTIONS` is `0x02A5`: a count, then faction id and reputation rank. `CMSG_SET_FACTION_INACTIVE` is `0x0317`, a faction id and a byte. `CMSG_SET_WATCHED_FACTION` is `0x0318`, a faction id. A faction id on 1.12 is a uint16. Skill ranks stay in the update fields. The only skill opcode beside that is `CMSG_UNLEARN_SKILL` (`0x0202`), one skill id. There is no paper-doll opcode beyond the item query and the visible-item update fields. [`smsg_initialize_factions.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/faction/smsg_initialize_factions.wowm)

## Petition

1.12 petitions are guild charters. There is no charter-type field on the 1.12 query response.

`CMSG_PETITION_SHOWLIST` is `0x01BB`, the npc guid. `SMSG_PETITION_SHOWLIST` is `0x01BC`: npc guid, a count byte, then that many rows of five uint32s: index, charter item entry, charter display id, cost, and a fifth dword. Bit 0 of the first row's fifth dword is tested before the function continues. Later rows store that dword and do not test it here. The executable does not name it. [Packet fields](re7-packets.md) records the test. The file's comments say emulators fill entry `5863`, display `16161`, cost `1000`, and unknown `1`. The later row adds a signatures-required uint32. That field is not in the 1.12 row. [`cmsg_petition_showlist.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_petition_showlist.wowm) [`smsg_petition_showlist.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_petition_showlist.wowm)

`CMSG_PETITION_BUY` is `0x01BD`: npc guid, one uint32, one guid, the name, ten uint32s, one uint16, one byte, an index uint32 the file says is unused, and one more uint32. [`cmsg_petition_buy.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_petition_buy.wowm)

`CMSG_PETITION_SHOW_SIGNATURES` is `0x01BE`, the item guid. `SMSG_PETITION_SHOW_SIGNATURES` is `0x01BF`: item guid, owner guid, petition id, a count byte, then each signer as a guid and a uint32. [`smsg_petition_show_signatures.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_petition_show_signatures.wowm)

`CMSG_PETITION_SIGN` is `0x01C0`, the petition guid and one byte. `SMSG_PETITION_SIGN_RESULTS` is `0x01C1`: petition guid, owner guid, and a result uint32. Results on 1.12: `0` ok, `1` already signed, `2` already in a guild, `3` cannot sign your own, `4` need more, `5` not the server. Later versions drop "need more" and renumber "not the server" to `4`. `SMSG_TURN_IN_PETITION_RESULTS` (`0x01C5`) is that same result and nothing else. [`smsg_petition_sign_results.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/smsg_petition_sign_results.wowm)

`CMSG_OFFER_PETITION` is `0x01C3` on 1.12: petition guid, target guid. `CMSG_TURN_IN_PETITION` is `0x01C4`, the petition guid. `MSG_PETITION_DECLINE` is `0x01C2`, the petition guid. `MSG_PETITION_RENAME` is `0x02C1`, the petition guid and the new name. [`cmsg_offer_petition.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/cmsg_offer_petition.wowm) [`msg_petition_rename.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/guild/msg_petition_rename.wowm)

`CMSG_PETITION_QUERY` is `0x01C6`, a guild id and the petition guid. `SMSG_PETITION_QUERY_RESPONSE` is `0x01C7`: petition id, owner guid, guild name, body text, flags, minimum signatures, maximum signatures, deadline, issue date, allowed guild id, allowed class, allowed race, allowed genders as a uint16, minimum level, maximum level, a signer-count uint32, and a choice-count uint32. The file's comments say emulators zero most of those, set flags to 1, and set both signature counts to 9. The same file marks the choice strings as unresolved, so this wiki does not add C strings there. [`smsg_petition_query_response.wowm`](https://github.com/gtker/wow_messages/blob/main/wow_message_parser/wowm/world/queries/smsg_petition_query_response.wowm)
