# Build from this

The checklist is [Writing a replacement](../replacement.md). LibWoW opens the archives and the file formats. The loop, the device, the UI, and the sockets are new code. There is no clients/ tree in this repository yet.

Do these in order. Stop when a check fails.

1. Open the install with wow_client_open. Require build 5875, MPQ storage, and locale enUS. Read Startup_Strings.dbc (bytes WDBC), Map.dbc (44 rows, 42 fields, 168-byte rows, row 0 directory Azeroth), GlueXML.toc (the 20 names on the UI page), and Loading-BarFill.blp (64 by 64 palette). Patch archives override content archives. See [Files](03-files.md).

2. Create a window and an OpenGL context. Upload the loading bar as a full-screen quad. Cursor origin is bottom left. Run the frame loop: input, dt in seconds, draw, present. See [Frame](02-frame.md).

3. From Map.dbc row 0, open World\Maps\Azeroth\Azeroth.wdt. Draw one set tile: 256 chunks, 145 heights each, then one doodad. A missing WMO path may use World\wmo\Dungeon\test\missingwmo.wmo.

4. Load GlueXML in toc order. Ignore the signature gate. Log missing script names and add them from the script API appendix. The login screen stores two strings. Read Config.wtf and realmlist.wtf. Default gxResolution is 640x480 when unset.

5. Open TCP to the realmlist host, port 3724 if none is written. Speak the login chapter: challenge, proof, realm list. Show the names in RealmList.xml. Send the CRC field as 20 zero bytes only when the server under test accepts that. Do not invent a CRC.

6. Character list and enter world. From here the world, combat, and UI chapters are the contract: update objects, movement opcodes 0x00B5 through 0x00BE, heartbeat 0x00EE, the cast packet, and FrameXML.

Named entry points for that sequence are ClientMain at 0x00402120, Startup_disableOptionalSpeech at 0x00402350, Glue at 0x0046a7b0, EvtSched_EngineThreadLoop at 0x00420c00, and TheGameUI at 0x0048fbf0.

What stays open is [Gaps](../gaps.md): types, unrederived packet bodies, fields and opcodes the executable never names, Maiev.mod, and withheld shader program text. The only compilable source so far is the WDBC container under src/wdbc. Every function in this executable has a catalog row under [modules](../modules/README.md). A stub row is that function's whole behavior. The reading order is [How it works](12-how-it-works.md).
