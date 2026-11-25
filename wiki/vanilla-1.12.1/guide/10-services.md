# Services

The measurement pages are [Services](../services.md) and [Remaining opcodes](../opcodes-rest.md).

These handlers exist in this executable. They are outside the town loop that the replacement checklist builds first. Each one is a world opcode, a cache, or both.

- Mail. GetInboxHeaderInfo reads mail plus 0x118 through the table at 0x00c0da30.
- Auction, guild, trade, and petitions. Cache records share one lookup and one signed-negative delete. The image does not name the record fields. Offsets are on the cache page.
- Taxi, duel, meeting stone, spirit healer, and battlegrounds. Ready check is opcode 0x0322. The name ConfirmReadyCheck is passed with the registrar.
- Bank, buyback, raid convert, ignore, channels, emotes, and account data. Account-data compare chooses opcode 0x020a or 0x020b.
- Pets and talents. Talent rows are 84 raw bytes on the format page. Pet-name integers are unnamed.

Opcodes 0x2a7 and 0x330 have no name in the image. PLAYER_BYTES_2 byte 1, UNIT_FIELD_BYTES_2 byte 3, and byte 2's pet flags are the same: the client copies them, and the executable does not label them.

A server for the town loop can omit mail, auction, taxi, duel, and battlegrounds. A 1:1 client cannot. The opcode pages are the contract when those systems are built.
