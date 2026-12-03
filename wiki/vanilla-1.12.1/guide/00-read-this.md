# How to read this client

WoW.exe 1.12.1.5875 is one static link of three trees. The assert paths that survived in the binary still separate them.

- Storm opens archives, threads, strings, and big-integer helpers.
- engine is the OS layer, the gx graphics device, BLP and TGA images, fonts, the file cache, and Lua.
- WoW is the game: glue, FrameXML, objects, maps, net, databases, and sound.

The image base is 0x00400000. The PE entry is PEEntry at 0x00401000. The client main is ClientMain at 0x00402120. Symbols are stripped. A name in this guide is the name in ghidra/symbols.json. Every function in the executable is one row, with its one-sentence summary, in the generated tables under [modules](../modules/README.md). Class and struct descriptors, and the unlabeled function-pointer runs, are under [catalog](../catalog/README.md).

Decompiled C files live under ghidra/decompiled/. They are a map of this executable, not source to compile. Shader program text, the bytes at 0x007ffbb0, and any procedure for minting a signature or answering a Warden scan are not in this guide.

The implementer's spec is [spec](../spec/README.md). [Corrections](../spec/00-corrections.md) wins when an older page disagrees. Chapters there are filled from the measurement record. They are not a second copy of the lab notes.

Read the chapters in order.

1. [Boot](01-boot.md). Process entry, config, archives, and which UI loader runs.
2. [Frame](02-frame.md). The engine thread, dt, input, and shutdown.
3. [Files](03-files.md). MPQ search, WDBC, and the world formats LibWoW already reads.
4. [Login](04-login.md). Login protocol version 3, the world header cipher, and the checks a server sees.
5. [World](05-world.md). Entering the map, objects, and movement packets.
6. [Combat](06-combat.md). What the client predicts and what the server decides.
7. [UI](07-ui.md). Glue, FrameXML, script, and nameplates.
8. [Graphics](08-graphics.md). The two gx devices, terrain, fog, and light.
9. [Sound](09-sound.md). FMOD 3.75 and zone music.
10. [Services](10-services.md). Mail, auction, guild, trade, taxi, and the rest of the handlers.
11. [Build from this](11-build-from-this.md). The order for a replacement client.
12. [How it works](12-how-it-works.md). The same path as a reading order, and what is still unknown.

The numbered pages in the [parent index](../README.md) are the measurement record. A chapter cites them. It does not copy them. A one-byte return, a nop, or an int3 still has its own catalog row. That row is the whole behavior. It is not a missing game system.
