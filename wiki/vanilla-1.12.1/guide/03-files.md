# Files

The measurement pages are [Archives](../archives.md), [Formats](../formats.md), [More bytes](../formats-more.md), [Databases](../databases.md), and [DBC catalog](../appendix-dbc.md). LibWoW already opens these archives and the formats below. A replacement calls that library. It does not reimplement MPQ.

Patch archives override content archives. The content set is model, texture, terrain, wmo, sound, misc, interface, fonts, speech, and dbc, plus base for the telemetry read during boot. This install also has backup and patch-2.

A file open walks the archive list in priority order. The signature status on a GlueXML or FrameXML sibling .sig is a separate check, described in [Login](04-login.md). It is not the MPQ open itself.

DBFilesClient tables are WDBC. The client checks 151 database paths. Map.dbc on this install is 44 rows, 42 fields, and 168-byte rows. Row 0 is directory Azeroth, name Eastern Kingdoms. Startup_Strings.dbc is the table startup must open. Column layouts for the first screens are on the databases pages. Later passes record copy sizes for the remaining tables. Where the image has no column name, the page keeps the offset and the width.

World files, once a map is selected:

- A WDT names the tiles. Map 0 is World\Maps\Azeroth\Azeroth.wdt.
- An ADT tile is 16 by 16 chunks. Each chunk has 145 heights.
- A WMO is a placed building or dungeon shell. A missing path used by the tools is World\wmo\Dungeon\test\missingwmo.wmo.
- M2 (and the older MDX path) is a doodad or a character model. BLP is the texture. Loading-BarFill.blp is 64 by 64, BLP2, palette.

Liquid in an ADT chunk is selected by header bits, not by the names river, ocean, magma, or slime. The .bls terrain shaders are named on the graphics chapter. Their program text is not printed.

Interface\FrameXML\FrameXML.toc is interface 11200. Interface\GlueXML\GlueXML.toc is the list the glue loader walks before that.
