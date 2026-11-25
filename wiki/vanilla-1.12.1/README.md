# Vanilla 1.12.1.5875

Install: `/run/media/deckardcain/NVME1/WoW/clients/World-of-Warcraft-1.12.1`

`WoW.exe` is a 4,775,986-byte PE32, image base `0x00400000`, linked with Microsoft Visual C++ 6 (linker 6.0) on 19 September 2006. The CodeView record points at `E:\build\buildWoW\WoW\bin\Wow.pdb`. The version resource says FileVersion `1, 12, 1, 5875`, ProductVersion `Version 1.12`, original filename `WoW.exe`. LibWoW reports the same build, locale `enUS`, storage MPQ. Symbols are stripped. The module names in this wiki are the assert paths and RTTI descriptors that survived.

## Read this in order

Start with [How the game works](guide/00-read-this.md). The guide is the reading order. The early measurement pages are the checked record. The `re2` through `re9` pages are notes that the claim extractor does not see. Those twelve chapters are the path through boot, the frame, files, login, the world, combat, UI, graphics, sound, and services. Every function is listed with its summary under [modules](modules/README.md). Class descriptors and pointer runs are under [catalog](catalog/README.md). The list below is the measurement record those chapters cite.

1. [Boot](boot.md). Process entry, data directory, archives, config, the first database.
2. [Loop](loop.md). The frame scheduler, input, and the glue screen order.
3. [Archives and files](archives.md). MPQ set, header layout, search priority, and the on-disk tree.
4. [Formats](formats.md). Byte layouts for WDT, ADT, WMO, MDX, BLP, `Map.dbc`, caches, and text files. [More bytes](formats-more.md) covers alpha maps, liquid, M2 batches, and the addon block.
5. [Databases](databases.md). `WDBC` checks and which tables the first screens need. [More tables](tables.md) and [the rest](tables-rest.md) are the column lists.
6. [Characters](characters.md). Display id to model, sections, hair, and the spell table.
7. [UI](ui.md). Glue, FrameXML, Lua, addons, and the script surface.
8. [Controls](controls.md). Binding XML, the default key file, and the movement commands.
9. [Graphics](graphics.md). The `gx` device, OpenGL, D3D9, and movies.
10. [World and models](world.md). How the formats are used once the camera moves.
11. [Sound](sound.md). FMOD 3.75 and how streams are fed from archives.
12. [Network](network.md). Sockets, login state names, and the checks the client runs.
13. [Protocol](protocol.md). Login, realm list, world headers, movement, spells, and the create-object. [More movement](movement.md) is fall, swim, speed changes, knockback, and teleport.
14. [Update fields](update-fields.md). Every 5875 object, unit, player, item, container, game object, dynamic object, and corpse slot.
15. [Simulation](simulation.md). Camera, the local step, and walk/run animation.
16. [UI script](ui-script.md). Return values and events the stock UI actually calls.
17. [Town](town.md). Chat, gossip, vendors, quests, and trainers.
18. [Combat](combat.md). Melee, spell logs, auras, loot, death, and name queries.
19. [Services](services.md). Mail, auction, guild, party, trade, taxi, duel, pet, talents, and battlegrounds.
20. [Remaining opcodes](opcodes-rest.md). Bank, raid, meeting stone, spirit healer, ignore, channels, emotes, account data, and login result bytes.
21. [Presentation](presentation.md). WMO portals, nameplate scale, sound paths, and saved-variable paths.
22. [Writing a replacement](replacement.md). The order to build it, with the check for each step.
23. [Gaps](gaps.md). What is still missing for a 1:1 client.

Binary passes, measured on this exe and not a substitute for the pages above:

- [UI and glue](re-ui.md). Script slots, layout, glue returns, and the minigame arguments.
- [View](re-view.md). Camera, light, weather, and full-frame entry points.
- [Draw](re-draw.md). Terrain fade, batch blend modes, and the `.bls` container.
- [Simulation](re-sim.md). Collision, animation, and character-component entries.
- [Combat and objects](re-combat.md). Shadow bases, spell modifiers, and character-enum fields.
- [Data](re-data.md). Cache records, `cache.md5`, cvars, and the console.
- [Device](re-device.md). Sound distance constants and the graphics device.
- [World](re-world.md). Loading screen, minimap, math helpers, and net dispatch.

Second pass, on the holes those pages left open:

- [Light](re2-light.md). Weather types, fog start, and opcode 0x43.
- [Movement](re2-move.md). Step rise, pitch clamp, and the engine random remap.
- [Actors](re2-actor.md). Camera distance and the geoset lookup.
- [UI, second pass](re2-ui.md). Character create, realm info, and hit rects.
- [Data, second pass](re2-data.md). Telemetry, petitions, and the unnamed cache ints.
- [Fields](re2-fields.md). Ratings, visible items, and the unnamed opcodes.
- [Nameplates](re2-plate.md). The click search and three computed `dt` values.
- [Terrain](re2-terrain.md). The layer packer and the cell nibble.

Third pass, on the holes the second pass left open:

- [UI, third pass](re3-ui.md). Hit-rect bottom, the minigame fields, and the screen-root bodies.
- [Light, third pass](re3-light.md). The night-music window and the mist spawn.
- [Movement, third pass](re3-move.md). Step-up returns and the dt load.
- [Actors, third pass](re3-actor.md). Inventory type to body slot.
- [Terrain, third pass](re3-terrain.md). Header-bit search and the layer blend.
- [Liquid slots](re3-liquid.md). Which header mask fills which slot.
- [Fields, third pass](re3-fields.md). The realm-name pointer and SkyCloudLOD.
- [Cvar ranges](re3-cvar.md). The range strings in this exe.

Fourth pass:

- [Light, fourth pass](re4-light.md). The day-night dword writers and the direction apply.
- [Nameplates, fourth pass](re4-plate.md). The mouse-edge test.
- [Actors, fourth pass](re4-actor.md). The missile step and attack time.
- [Terrain, fourth pass](re4-terrain.md). Liquid texture paths.
- [Names](re4-names.md). Strings this image does not contain.
- [AddOn index and alpha](re4-cvar.md). The two range sentences left from the third pass.

Fifth pass:

- [Fog distance](re5-fog.md). The half-angle cosine and the far-clip subtract.
- [Nameplates, fifth pass](re5-plate.md). The word at 0x00cecac0 and the point source.
- [Zone music fields](re5-music.md). The 8-byte copy and the table lookup.
- [Reason bytes](re5-bytes.md). The equipped-item failure strings.
- [Step-up flag](re5-step.md). The live bit and the spline-elevation float.
- [Ratings and cache ints](re5-ratings.md). The twenty name-table copies and the guild and pet reads.

Sixth pass:

- [PIN grid and hash](re6-pin.md). The permutation of 0 through 9, and the SHA-1 that replaces the older four-field mix.
- [Warden traffic](re6-warden.md). World opcodes 0x02E6 and 0x02E7, Maiev.mod, and the module cache.
- [Logon hashes](re6-hash.md). The five-file HMAC, the mode-4 field, and the reconnect checksum.
- [Addon CRC](re6-addon.md). The .pub bytes and the .url bytes that become the two CRC dwords.
- [Signature checks](re6-sign.md). The GlueXML and FrameXML .sig results, and the MPQ verify call.
- [Terrain blend](re6-blend.md). The four-layer mix and the layerMask lookup. Program text is not printed.

Seventh pass:

- [Movement formulas](re7-move.md). Step rise, slope-tilt, spline quotients, Catmull-Rom weights, and the prism indexes.
- [Cvar tables](re7-cvar.md). The SetWorldDetail slots, the handler clamps, the realmName pointer, and the addon-table stores.
- [Cvar registrations](re7-cvars.md). The 214 calls, the built names, and the callback clamps.
- [Opcode slots](re7-opcodes.md). The 387 registered handlers and the 441 slots left zero.
- [Format bytes](re7-formats.md). Texture transforms, camera bases, particle flags, composite weights, and the horizon fan.
- [Field readers](re7-fields.md). The creature, quest, pet, guild, billing, and network-tag readers.
- [Glue and nameplates](re7-ui.md). The 0x120 selection slot, GetCursorPosition, TexCoords, and the cursor point.
- [FrameScript events](re7-events.md). The 419 event names and the 130 slots left empty.
- [DBC field counts](re7-dbc.md). The field count and record size the client compares for all 151 files.
- [DBC column copies](re7-dbc-cols.md). The row copies that were opened, including the four index readers, ChrClasses, SkillLine, and the spell and taxi files through VideoHardware.
- [Event bus registrations](re7-bus.md). The 62 handlers, the wrapper, and the constructor path for categories 4 and 7.
- [Packet fields](re7-packets.md). The quest, mail, creature, ready-check, buy, destroy, spline, and realm bodies this executable reads.
- [Update types](re7-update.md). Type bytes 0 through 5, the create flag tests, and the eight constructors.
- [Saved account data](re7-saved.md). Opcode 0x020b and the eight slot files.
- [Animation ids](re7-anim.md). The predicates, the locomotion and stand-state stores, and the game-object table.
- [Spell effects](re7-spell.md). The spell-log tails, the periodic-aura arms, and the visual-proc bytes.
- [World systems](re7-world.md). Area triggers, exploration, corpse, duel, trade, guild, auction, pet bar, talents, spellbook, quest watch, world state, loot roll, nameplates, font size, taxi samples, and continent blocks.
- [Flag bits](re7-flags.md). The cast-flag tests, the target-flag tails, and the monster-move type arms.
- [XML tags](re7-xml.md). The thirteen element tags and the attributes each loader reads.
- [Script return counts](re7-script-ret.md). Usage globals from PlaySound through SetMaxBytes.
- [Client send fields](re7-sends.md). The first 30 world writers whose body was not already on a page, the 18 census rows after 0x026b, and the cache and channel writers.

Eighth pass:

- [Cache records](re8-cache.md). Item, game object, NPC, name, guild, pet, page text, and page-query fills, the page delete, opcode 0x031c, and the account-data compare.
- [World transfer](re8-transfer.md). The console line, the new-world timer, the abort clear, and the loading-label and area paths.
- [Animation blend](re8-anim.md). The blend after the -1 clear, the arm at 0x0071245d, and the movement callees 0x00618080, 0x00619de0, 0x0062b1b0, 0x0060d450, 0x0060edf0, and 0x0060fed0.

Ninth pass:

- [Animation gates](re9-anim.md). The test after 0x00614e90, the test after 0x005fed70, the jump at 0x005fca03, the targets 0x006118fe and 0x00611910, 0x00614eb0, 0x00614210, the push mask at 0x0060ea30, and the value pushed at 0x0061e388. The four DBC row readers, 0x00660740, and the friend jumps 0x005ae850 and 0x005ae910 are on the column, saved-data, and cache pages. The miss send, realm opcodes 0x004c and 0x004d, the spell-name slots, and the fall step 0x00635450 are on the packet, spell, and step pages. The petition callee 0x004f4fb0, the opcode 0x02c9 builder, the copper call 0x006c6260, and the movement-block fields are on the packet and step pages. 0x0047d540 returns 0x454. 0x00648460 and 0x006487f0 are on the saved-data page. ConfirmReadyCheck, the realm virtual 0x0040a2d7, and the stores in 0x00613e10 and 0x00616fa0 are on the packet, format, and warden pages. 0x0041db90, 0x004099c8, and the tag helpers 0x006f3660, 0x006f3620, and 0x006f3690 are on the packet page. GetInboxHeaderInfo indexes mail +0x118 through the table at 0x00c0da30. Creature +0x28 indexes 0x00c0de40 and creature +0x2c indexes 0x00c0de90.

Appendices:

- [Modules](appendix-modules.md). Every source file named by an assert.
- [DBC catalog](appendix-dbc.md). All 151 database paths.
- [Script API](appendix-script-api.md). Function names the UI calls into the client.
- [Script Usage arguments](re7-script-args.md). The argument text of all 585 Usage strings. Return counts through SetMaxBytes are on [Script return counts](re7-script-ret.md).

## Shape of the program

The executable is one static link of three trees that the assert paths still separate:

- `Storm` opens archives, threads, strings, and big-integer helpers.
- `engine` is the OS layer, the `gx` graphics device, BLP and TGA images, fonts, the file cache, and Lua.
- `WoW` is the game: glue, FrameXML, objects, maps, net, databases, and sound.

RTTI adds the class names the file paths do not. The graphics device is `CGxDevice` with `CGxDeviceOpenGl` and `CGxDeviceD3d`. The world map object is `CMapObj`. Spawned things share `CGObject_C`. UI frames hang off `CLayoutFrame`. Networking is `OsNet` with TCP listen, accept, connect, and `select`.

The stock screen path is glue first (login, realm list, character), then the loading screen, then `Interface\FrameXML` once a character enters the world.
