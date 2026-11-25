# Databases

## WDBC

Every client database in this build is a `WDBC` file. Startup checks the first open (`Startup_Strings.dbc`) by comparing the first four bytes with the little-endian magic `WDBC`. The header is 20 bytes, little-endian:

| Offset | Type | Meaning |
|---:|---|---|
| 0 | char[4] | `WDBC` |
| 4 | uint32 | record count |
| 8 | uint32 | field count |
| 12 | uint32 | record size, in bytes |
| 16 | uint32 | string-block size, in bytes |

Records follow the header, `record_count * record_size` bytes. The string block follows the records. A string field inside a record is a uint32 byte offset into that block. A localized string in this build is eight offsets and one flags uint32. The slots are enUS (also enGB), koKR, frFR, deDE, zhCN, zhTW, esES, esMX. This enUS client reads slot 0. How `Wow.ini` picks the slot is in [Boot](boot.md). The flags word is not read. The swimming movement bit is `0x00200000`. Day versus night music is the two sound ids on `ZoneMusic`. Night is selected from hour 21:00 inclusive until hour 5:30 exclusive, and day from hour 5:30 inclusive until hour 21:00 exclusive. Which of the five `Light` param ids is used follows the dword at 0x00c7f288, not the login clock. [Light, second pass](re2-light.md) records the index. The executable does not name those values night or day. The loader then checks three things, and the assert text is explicit: the file must open, the field count must match the count compiled into the client, the record size must match, and the string block must be readable. A file is valid when its length is `20 + recordCount * recordSize + stringBlockSize`. Offset 0 in the string block is the empty string. Cells are untyped 4-byte values. Whether a cell is an int or a float is not decided by the container. The in-memory table object is five words: record pointer, count, id index, max id, and a loaded flag. The loader builds a dense index from the first column. `Startup_Strings.dbc` is 11 fields and 44-byte records. Record 0, enUS, is `World of Warcraft`. `AreaTable` record 0, enUS, is `Dun Morogh`. `CharStartOutfit` is 41 columns and 152 bytes. A uniform 4-byte cell would miss that table and `CharBaseInfo`. DBC files are read through the MPQ chain, from `dbc.MPQ`, and a patched copy is served from `patch.MPQ`. They are not loose files. DBCache is a different path and registers 14 query and response handlers. The Warden cache stays out of scope. The [1.12.1 DBC note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/dbc.md) (CC BY 4.0) counts about 155 in-memory table objects against 151 distinct `DBFilesClient` paths. Load builds the dense id index. A second init builds consumer cross-indexes, and the note does not name which indexes those are. Across those 151 tables, field counts run from 1 through 173 and record sizes run from 2 through 692. [DBC field counts](re7-dbc.md) is the compared count for every path. TerrainTypeSounds.dbc is the 1-field file. A field count adds `size/4` for each read whose size is at least 4, and adds 1 for each smaller read. Record size is the sum of the read sizes. Ninety-one of the 151 tables carry string columns, 621 string columns in all. An enUS-only install fills only locale column 0, and the other seven columns are empty-string offsets. `SoundEntries` keeps a file-name field of ten string columns, and that field is a plain array, not a localized run. The reader cannot separate a localized run of eight offsets from a `char*` array of eight. `Startup_Strings` writes one string offset straight into the record instead of through the usual stack temporary. Whether a scalar cell is an int or a float stays undecided by the container.

Measured on this install:

| File | Rows | Fields | Record | String block | File size |
|---|---:|---:|---:|---:|---:|
| `Map.dbc` | 44 | 42 | 168 | 2349 | 9761 |
| `LoadingScreens.dbc` | 40 | 3 | 12 | 2926 | 3426 |

`Map.dbc` is the continent list. 44 rows is the vanilla world. `LoadingScreens.dbc` is one row per loading screen, three fields, so the record is three uint32s plus strings in the block.

LibWoW reads this through `wow_db_open`, `wow_db_row_count`, `wow_db_col_count`, `wow_db_record_size`, `wow_db_field_u32`, `wow_db_field_f32`, and `wow_db_field_string`. There is no DB2/WDC in this build. Do not point a later-expansion parser at these files and expect a different magic.

The 151 paths are listed in [appendix-dbc.md](appendix-dbc.md). `Startup_Strings.dbc` is first. The bulk loader at `0x0053f8b0` compares the rest except `VideoHardware.dbc`, which is compared in `0x00641260`. [DBC field counts](re7-dbc.md) lists every compared count. Column names are not stored in the exe. They come from a database definition (WoWDBDefs or an equivalent) selected for build 5875.

## Which tables matter for a first screen

A glue screen needs, at minimum:

- `Startup_Strings.dbc` for early strings.
- `Map.dbc`, `AreaTable.dbc`, `ChrRaces.dbc`, `ChrClasses.dbc`, `CharBaseInfo.dbc`, `CharSections.dbc`, `CharHairGeosets.dbc`, `CharStartOutfit.dbc` for character create.
- `Faction.dbc`, `FactionTemplate.dbc`, `CreatureDisplayInfo.dbc`, `CreatureModelData.dbc` for models on that screen.
- `SoundEntries.dbc` and `LoadingScreens.dbc` once the client leaves glue.
- `Spell.dbc` once the world UI comes up. This install has 22,357 rows and 173 fields. The column list and the character tables are in [Characters](characters.md). Open it after the glue path works.

## Client caches

Separate from DBC, the client keeps server-fed records in `WDB\`. The names in the binary are:

`creaturecache.wdb`, `gameobjectcache.wdb`, `itemcache.wdb`, `itemnamecache.wdb`, `itemtextcache.wdb`, `npccache.wdb`, `namecache.wdb`, `guildcache.wdb`, `questcache.wdb`, `pagetextcache.wdb`, `petnamecache.wdb`, `petitioncache.wdb`, `wowcache.wdb`.

RTTI names the same split. `DBCache` is instantiated for creature stats, game object stats, item stats, item names, item text, page text, quests, names (keyed by GUID), petition, pet names, and a Warden module cache. The Warden cache is out of scope. The others are a write-through of what the world server sent, so the client can show a creature or an item it has seen before without waiting for a fresh query. A replacement can start with empty caches. The DBC files are the ones that must exist before glue.

This install's cache files are headers only. The record-size and version fields are:

| File | Magic | Record bytes | Version |
|---|---|---:|---:|
| `creaturecache.wdb` | `BOMW` | 52 | 1 |
| `gameobjectcache.wdb` | `BOGW` | 124 | 1 |
| `itemcache.wdb` | `BDIW` | 468 | 5 |
| `itemnamecache.wdb` | `BDNW` | 4 | 1 |
| `itemtextcache.wdb` | `XTIW` | 8000 | 1 |
| `npccache.wdb` | `CPNW` | 320 | 1 |
| `pagetextcache.wdb` | `XTPW` | 1028 | 1 |
| `questcache.wdb` | `TSQW` | 6364 | 3 |
| `wowcache.wdb` | `NDRW` | 8 | 1 |

There is no `namecache.wdb`, `guildcache.wdb`, `petitioncache.wdb`, or `petnamecache.wdb` in this directory. The [1.12.1 DBCache note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/dbcache.md) (CC BY 4.0) gives group lists that match three of these sizes exactly. A game object is two ints, five string pointers, and twenty-four ints. A page is 1024 bytes of text and a next-page id. An item name is one string pointer. Item text is 8000 bytes, with the id carried as the cache key. Creature is described as four name pointers, a subname pointer, seven ints, and two bools. That list is 50 bytes before the two bytes that bring the file's record to 52, and the note does not say where those two bytes sit. NPC text is 320 bytes here. The note's eight-entry group does not add to 320. Quest is 6364 bytes and version 3. Item stats are 468 bytes and version 5. Neither group list is itemized to that size. `wowcache.wdb` declares an 8-byte record. The names of the ints inside the matched groups are not in that note.

The same note constructs 13 cache objects of `0x3c` bytes and prints field decoders for twelve of them. The thirteenth is not a query-response field decoder, and its record is not described. Each cache object holds an LRU list head at +`0x8` and +`0xc`, a load counter at +`0x10`, a bucket count at +`0x18`, the bucket array at +`0x1c`, a hash mask at +`0x24` equal to the count minus 1, the `.wdb` FourCC at +`0x28`, the filename at +`0x2c`, the query opcode at +`0x30`, a query-includes-guid flag at +`0x38`, and an enable flag at +`0x39`. Which opcode each cache sends, and which types set the guid flag, are not stated. A cache node stores the key at +`0x0`, hash links at +`0x4` and +`0x8`, LRU links at +`0xc` and +`0x10`, the record payload at +`0x18`, a key copy at +`0x4c`, a valid flag at +`0x50`, the callback list at +`0x5c`, and a dispatching byte at +`0x61`. The note does not say whether the fields past +`0x18` stay at those offsets when the payload is larger than the `0x34` bytes between +`0x18` and +`0x4c`. A callback node is `0x20` bytes, with the invoke function at +`0x8`, a 64-bit owner id at +`0x10`, and a data pointer at +`0x18`. The bucket index is the key masked with the hash mask, and the bucket head is `base + index * 12 + 8`. There is no time-to-live and no size-cap eviction. A response key with the high bit set evicts that record. Opcode `0x31c` removes by key. A miss queues the callback and sends the query. On the reply the cache sets the dispatching byte to 1, runs the record decoder, fires and drains the callbacks, then clears that byte. The file header is checked for equality only. The same decoder reads the wire body and the file body. The cache key is consumed before the decoder, except item text, which reads its own id and treats the high bit as eviction.

Creature, game object, item name, item stats, and NPC text store strings as heap pointers. Guild, page text, petition, quest, name, pet name, and item text store strings in inline buffers. An empty creature name reuses an existing pointer. The five game-object name pointers also reuse. The guild cache record is `0x2f8` bytes: one uint32, an inline name of `0x60` bytes, ten inline rank names of `0x40` bytes, and five ints. The name cache record is `0x144` bytes: a guid, an inline name of `0x30` bytes, an inline buffer of `0x100` bytes, then race, gender, and class. The pet-name record is `0x58` bytes: a uint32, an inline name of `0x50` bytes, and a second uint32. A petition record is variable length, with the signer count at +`0x13bc` bounding the name loop, and the note writes the size only as about `0x13c4`. The names of the guild record's leading uint32 and five trailing ints, the pet-name record's two uint32s, the widths inside the name-cache tail, and the petition signer-name length are not stated. The quest decoder is described only as fifteen ints, two floats, four inline text blocks, and four groups of four objectives, with no widths. That is not a layout of the 6364-byte file record. The item-stats decoder is described only as an int, a string pointer, two groups of five floats, five uint32s, spell slots, and a description, with no slot count and no description width. That is not a layout of the 468-byte file record.
