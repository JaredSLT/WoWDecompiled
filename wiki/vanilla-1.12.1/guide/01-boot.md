# Boot

Addresses are virtual addresses in WoW.exe. The measurement page is [Boot](../boot.md).

PEEntry at 0x00401000 calls into Storm and jumps to CRuntime at 0x004098c0. That Visual C++ 6 startup calls WinMainStub at 0x00404100, which is 33 bytes. The stub sets the x87 control word with the value 0x0009001f and mask 0xffffffff, then calls ClientMain at 0x00402120.

ClientMain publishes the title World of WarCraft (build 5875), probes the data directory with ProbeDataDirectory at 0x00402210, and installs Client_ReportTrackedObjects at 0x00403ca0. When the boot state allows it, ClientMain calls Startup_disableOptionalSpeech at 0x00402350. If startup returns true, the client enters the frame loop and, after that loop returns, calls Shutdown_ShowUnknownError at 0x00403bc0.

Startup opens Data\base.MPQ only long enough for base_mpq at 0x005aa2d0 to read the 28-byte telemetry.dat, then closes it. TheOpener at 0x00403740 then opens patch archives at priority 0x40 and up, and the content archives: model, texture, terrain, wmo, sound, misc, interface, fonts, speech, and dbc. speech2 is optional. disableOptionalSpeech removes it.

Config.wtf and realmlist.wtf are `set name value` lines. Startup_Strings.dbc must begin with the bytes WDBC. GlueXML is loaded by Glue at 0x0046a7b0 before a character enters the world. FrameXML is loaded later by TheGameUI at 0x0048fbf0. Direct3DCreate9 is reached through CGxDeviceD3d::ILoadD3dLib at 0x00598e40. Sound::Initialize at 0x007a4330 is FMOD 3.75 and runs from this startup path.

Command-line rows are 16 bytes: a flag dword, an id, a name pointer, and a zero dword. SCmd_RegisterDefList at 0x0064fdc0 copies the name and stores the id at the node plus 0xc. Flag bits 0x30000 select the argument parser. The two catalogs on this path are 17 rows and 15 rows.

The stock screen order is glue first (login, realm list, character), then the loading screen, then Interface\FrameXML once a character enters the world.
