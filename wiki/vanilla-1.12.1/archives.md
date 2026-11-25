# Archives and files

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

## What is on disk

Everything the game reads at runtime, other than config and caches, is in `Data\*.MPQ`. Sizes are from this install.

| File | Bytes | Header | In the search chain |
|---|---:|---|---|
| `patch-2.MPQ` | 8.7 MB | version 1, 44 bytes | yes, patch wildcard |
| `patch.MPQ` | 1.8 GB | version 1, 44 bytes | yes |
| `speech2.MPQ` | not present |  | opened if the file exists, then removed when `disableOptionalSpeech` is set |
| `model.MPQ` | 183 MB | version 0, 32 bytes | yes |
| `texture.MPQ` | 634 MB | version 0 | yes |
| `terrain.MPQ` | 1.1 GB | version 0 | yes |
| `wmo.MPQ` | 347 MB | version 0 | yes |
| `sound.MPQ` | 677 MB | version 0 | yes |
| `misc.MPQ` | 6.4 MB | version 0 | yes |
| `interface.MPQ` | 67 MB | version 0 | yes |
| `fonts.MPQ` | 1.3 MB | version 0 | yes |
| `speech.MPQ` | 219 MB | version 0 | yes |
| `dbc.MPQ` | 4.1 MB | version 0 | yes |
| `base.MPQ` | 12 MB | version 0 | opened, then closed |
| `backup.MPQ` | 6.1 MB | version 1 | not referenced by `WoW.exe` |

Every archive on this disk uses block shift 3, so a sector is `512 << 3` = 4096 bytes. The version 0 header is the original 32-byte Storm header: magic `MPQ\x1a`, header size, archive size, format version, block shift, hash-table position, block-table position, hash-table count, block-table count. `patch.MPQ` and `patch-2.MPQ` are version 1 and use the 44-byte header. Hash tables on the big archives hold 65536 entries.

LibWoW opens these through `wow_mpq_open` / `wow_client_open`. A replacement should not reimplement the hash.

## Open order inside the client

The opener is `0x00403740` (`PatchFiles.h`). It builds paths as `Data\` plus a name (`0x00402320` formats `%s%s`) and calls `0x00648dd0` with the path, a priority dword, flags 0, and an out-handle. `0x00403b00` is the wrapper that joins the prefix and the name, then calls `0x00648dd0`.

Observed order:

1. `0x005aa2d0` is 151 bytes. It opens `Data\base.MPQ` at priority `0x64`, reads the file `telemetry.dat`, and closes the file and the archive. The read length it requires is 28 bytes (`0x1c`). It first clears eight dwords at `0x00c27e90`. On that length it stores the word `0x0014` at `0x00c27e90`, copies the following seven dwords to `0x00c27e94` with one block move, and sets the byte at `0x00c28135` to 1. Those seven dwords are not split into fields. `Data\base.MPQ` has no other reference. It is not left on the search chain. `backup.MPQ` has no reference at all.
2. Files in `Data\` matching `patch-?.MPQ` are listed and sorted. The `?` is one character, which is why this install's `patch-2.MPQ` matches and a name like `patch-10.MPQ` would not. The matches are opened from the tail of the sorted list toward the front. Priority starts at `0x40` and increases by one for each archive that opens.
3. `patch.MPQ` is listed separately and opened in that same priority run.
4. `speech2.MPQ` is opened next, still in the priority band that started at `0x40`.
5. The ten content names are walked from index 0: `model`, `texture`, `terrain`, `wmo`, `sound`, `misc`, `interface`, `fonts`, `speech`, `dbc`. The first call enters `0x00403b00` with priority `0x3F`.

A failed content open logs `Failed to open archive %s: %s` and stores a null handle. The loop still advances. A missing `speech2.MPQ` is normal on this install.

Those calls pass a priority integer: patches start at `0x40` and climb, and the first content archive is opened with `0x3F`. The required result is that a path present in `patch-2.MPQ` or `patch.MPQ` is the one the client uses, not the copy in a content archive. A replacement has to reproduce that, whichever way it sorts the handles.

The [1.12.1 archive note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/mpq.md) (CC BY 4.0) finds the header by scanning 512-byte-aligned offsets for the magic. Offsets are relative to the accepted header. Header size at +`0x04` is accepted when it is at least 32. Archive size is +`0x08`. The version field is a uint16 at +`0x0c` and is read and not checked. The sector shift is a uint16 at +`0x0e`, and only its low byte is the shift. Sector size is `0x200` shifted left by that byte. The hash-table offset is +`0x10`, the block-table offset is +`0x14`, the hash count is +`0x18`, and the block count is +`0x1c`. The note prints no maximum for the block count. That check does not make the measured version-1 patch archives into version 0. Hash count is at most 65536. A hash entry is 16 bytes: name A at +`0x00`, name B at +`0x04`, the locale word at +`0x08`, the platform byte at +`0x0a`, and the block index at +`0x0c`. All-bits-one is free and ends the probe. `0xfffffffe` is deleted. Lookup starts at a type-0 name hash masked with `count - 1` and then linear-probes. Locale or platform 0 is a wildcard. The hash construction stays out. A block entry is 16 bytes on disk and 44 bytes in memory. On disk the file offset is +`0x00`, the packed size is +`0x04`, the unpacked size is +`0x08`, and the flags are +`0x0c`. The note does not say what the extra memory bytes hold. Sector `i`'s packed size is `table[i + 1] − table[i]`, and `table[numSectors]` is the total packed size. The expression for `numSectors` is not printed. Priority is the dword at archive +`0x148`. The per-archive overlay chain is rooted at archive +`0x170`. Flags the note tests are implode `0x100`, compress `0x200`, encrypted `0x10000`, fix-key `0x20000`, single-unit `0x01000000`, and exists `0x80000000`. A compressed or imploded file starts with a sector-offset table of `numSectors + 1` words. A single-unit file has no such table. A sector whose packed size equals the sector size is stored verbatim. On a compress sector the first byte is a codec mask: Huffman `0x01`, zlib `0x02`, a sixth codec `0x10`, sparse `0x20`, ADPCM mono `0x40`, ADPCM stereo `0x80`. Mask `0x08` is absent from that table. Implode uses flag `0x100` on a separate path. The note says there is no bzip2 and no LZMA here, that vanilla data is zlib or uncompressed, that PKWARE implode is for legacy archives, and that ADPCM, Huffman, and sparse appear only inside WAVE data. The global list is kept sorted descending by priority. Insert walks past every node with a greater priority and links before the first priority that is less or equal. A bare-name lookup walks from the head, so the higher priority number is seen first. Combined with the open priorities above, that sort is how a patch wins. The note also names a per-archive overlay chain and does not give its node layout. The Storm entry points named in the executable are `SFileOpenArchive`, `SFileOpenFile`, `SFileOpenFileEx`, `SFileReadFile`, `SFileLoadFile`, `SFileCloseFile`, and `SFileCloseArchive`.

LibWoW's `wow_mpq_open_install` already scores `patch-N` above `patch` above names containing `speech`, and those above every other MPQ. That matches the three bands. It gives `model`, `texture`, `terrain`, and the rest the same score, so their relative order follows directory order. On this client those archives mostly hold different paths. A file that really is duplicated across two content archives should be checked against the table order above.

## Other files the exe names

| Path | Role |
|---|---|
| `Config.wtf` | Cvars. Read at startup. The live file is `WTF\Config.wtf`. |
| `RunOnce.wtf` | Applied once at startup, immediately after `Config.wtf`. |
| `realmlist.wtf` | Realm host. This install contains `set realmlist 127.0.0.3`. |
| `Wow.ini` | Section `WoW Config`, keys `Country`, `Language`, `Region`. |
| `WTF\DefaultBindings.wtf` | Default key bindings. |
| `WTF\Account\%s\SavedVariables\%s.lua` | Per-account addon saves. Character and per-character variants exist as further format strings. |
| `Logs\GlueXML.log`, `Logs\FrameXML.log`, `Logs\Sound.log` | Subsystem logs. |
| `Logs\WoWChatLog.txt`, `Logs\WoWCombatLog.txt` | Optional chat and combat logs. |
| `ClientMovement.txt` | Movement log under `World of Warcraft\Client`, gated by `MoveLogFile`. |
| `camera-settings.txt` | Camera dump. |
| `WDB\*.wdb` | Client caches. Listed in [Databases](databases.md). |

`realmlist.wtf` in the install root is the file the client reads. `WTF\Config.wtf` holds the cvars. Both are plain text, one command per line (`set name value`).
