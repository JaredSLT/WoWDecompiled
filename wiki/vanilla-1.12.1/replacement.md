# Writing a replacement

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Do the steps in order. Each one has a check that fails before you write the next system. LibWoW opens the archives and the file formats. The loop, the device, the UI, and the sockets are the new code.

## 1. Archives

`wow_client_open` on the install directory. Require build 5875, MPQ storage, locale `enUS`.

Read three files and stop if any check fails:

| Path | Pass |
|---|---|
| `DBFilesClient\Startup_Strings.dbc` | bytes `WDBC` |
| `DBFilesClient\Map.dbc` | 44 rows, 42 fields, 168-byte rows. Row 0 directory `Azeroth`, name `Eastern Kingdoms` |
| `Interface\GlueXML\GlueXML.toc` | the 20 names in [UI](ui.md) |
| `Interface\Glues\LoadingBar\Loading-BarFill.blp` | 64 by 64 palette |

Patch archives must override content archives. Details are in [Archives](archives.md).

## 2. A window and one texture

Create the window, an OpenGL context, and upload the loading-bar BLP as a full-screen quad. The cursor origin is bottom-left, `v = 1 - y/height`. World axes are x north, y west, z up. Both are in [Loop](loop.md) and [Formats](formats.md).

Run the frame loop from [Loop](loop.md): input, then `dt` in seconds, then draw, then present. Quit returns from that loop into the shutdown you pair with startup.

## 3. One map tile

From `Map.dbc` row 0, open `World\Maps\Azeroth\Azeroth.wdt`. Pick a set bit in `MAIN` and open that ADT. Draw the 256 chunks, 145 heights each, then one doodad. If a WMO path is missing, use `World\wmo\Dungeon\test\missingwmo.wmo`.

## 4. Glue without a server

Load the GlueXML files in toc order. Ignore the signature gate. Log missing script names and add those functions from [appendix-script-api.md](appendix-script-api.md). The first screen is `login`. It only needs the account and password edit boxes to store two strings.

Read `Config.wtf` and `realmlist.wtf` as `set` lines. Default `gxResolution` to `640x480` when unset. This install uses `1024x768`.

## 5. Login and the realm list

Open TCP to the host in `realmlist.wtf`, port 3724 if none is written. Speak [Protocol](protocol.md): challenge, proof, realm list. Show the returned names in `RealmList.xml`. A server that sets the two-factor byte to 0 skips the PIN screen. Send CRC as 20 zeros unless that server rejects them.

## 6. Characters

Connect to the realm address from the list. Wait for `SMSG_AUTH_CHALLENGE` (`0x01ec`). Send `CMSG_AUTH_SESSION` (`0x01ed`) in the clear. After `SMSG_AUTH_RESPONSE` (`0x01ee`) encrypt every later header with the 40-byte session key, using the additive cipher in the protocol page, not RC4.

Request the character list. Parse `SMSG_CHAR_ENUM` (`0x003b`) with the field order in the protocol page. Draw each character from race, sex, and the equipment display ids, using the MDX pattern in [Formats](formats.md).

## 7. Enter the world

Send `CMSG_PLAYER_LOGIN` for the chosen guid. Require, before you show the world:

1. `SMSG_LOGIN_VERIFY_WORLD` (`0x0236`) with the map id. Load that map's WDT. Map 0 is `Azeroth`.
2. `SMSG_TUTORIAL_FLAGS` (`0x00fd`), eight uint32s of `0xffffffff`.
3. `SMSG_UPDATE_OBJECT` (`0x00a9`) whose create block is update type 3, object type 4, and a values mask from [Update fields](update-fields.md). Set guid, type `0x19`, scale, health, max health, level, bytes 0, and both display ids.

If either of the first two is missing, this client faults. Load `Interface\FrameXML\FrameXML.toc` only after the map id is known. The player stands at the position in the create block. Resolve the display id with [Characters](characters.md). Movement uses the opcodes and the block in [Protocol](protocol.md). The default keys are in [Controls](controls.md).

## 8. Sound

Play `Sound\Music\CityMusic\Stormwind\Stormwind_intro-moment.mp3` through the archive reader. FMOD 3.75 with file callbacks matches the stock client. Any decoder of those bytes is enough. See [Sound](sound.md).

## 9. One spell and one name

When the player presses an action button, send `CMSG_CAST_SPELL` (`0x012E`) with the spell id from the button and a target block. Play `SMSG_SPELL_START` (`0x0131`) for the cast time and `SMSG_SPELL_GO` (`0x0132`) for the hits. Look up `SpellVisualID` in `Spell.dbc`. Do not roll damage locally.

On a nameless guid, send `CMSG_NAME_QUERY` (`0x0050`) and cache `SMSG_NAME_QUERY_RESPONSE` (`0x0051`). Logout is an empty `CMSG_LOGOUT_REQUEST` (`0x004B`). Wait for `SMSG_LOGOUT_COMPLETE` (`0x004D`) before returning to the character list.

## 10. Fight, loot, and talk

Auto-attack is `CMSG_ATTACKSWING`. Show `SMSG_ATTACKERSTATEUPDATE` and the spell logs in [Combat](combat.md). Auras are the 48 spell ids at update index `0x2F`, not a later aura packet. Loot is `CMSG_LOOT` and `SMSG_LOOT_RESPONSE`. Death is health at index `0x16` becoming 0. Release is an empty `CMSG_REPOP_REQUEST`.

Right-click an NPC sends `CMSG_GOSSIP_HELLO`. Draw `SMSG_GOSSIP_MESSAGE` and the quest packets in [Town](town.md). Say is `CMSG_MESSAGECHAT` type 0. A bag click sends `CMSG_SWAP_ITEM` or `CMSG_AUTOEQUIP_ITEM`, and an unknown item id sends `CMSG_ITEM_QUERY_SINGLE`. The stock frames read the script returns in [UI script](ui-script.md). If a frame asks for `UnitGUID` or `IsUsableSpell`, it is not a 1.12 frame.

Walk and run use animation ids 4 and 5. Stand is 0. The step, gravity, and camera matrix are in [Simulation](simulation.md).

## What is still data

Mail, auction, guild, party, trade, taxi, duel, pet, talent learn, and battleground join are in [Services](services.md). Add a handler when that frame opens. For any other database, take the WoWDBDefs column list for build `1.12.1.5875`, expand each localized string to eight offsets plus a flags uint32, and check the field count against the `WDBC` header the way [Formats](formats.md) does for `Map.dbc`.

Warden host traffic is in [Warden traffic](re6-warden.md). The client handles those world opcodes. The host writer 0x006ca6a0 writes opcode 0x02e7 and the caller's bytes. That send runs only when the dword at the connection plus 0x70 is 6. 0x00537ce0 stores 6 there on the world-entry path. The executable does not name state 6. Do not add a scan reply. A server that never sends that traffic needs nothing from the client.
