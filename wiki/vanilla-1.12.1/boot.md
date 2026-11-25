# Boot

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

Addresses are virtual addresses in `WoW.exe` (image base `0x00400000`).

## From the PE entry to the client

| Step | Address | What it does |
|---|---|---|
| PE entry | `0x00401000` | Calls `0x00645010`, then jumps to the C runtime at `0x004098c0`. Ghidra sizes the entry at 10 bytes. |
| C runtime | `0x004098c0` | Visual C++ 6 startup. It reads the Windows version, runs initializers, calls `GetCommandLineA`, `GetStartupInfoA`, and `GetModuleHandleA(NULL)`, then calls `0x00404100`. |
| WinMain stub | `0x00404100` | 33 bytes. Calls `0x00409bf2` (`fnstsw`, `fnclex`), pushes `0xffffffff` and `0x0009001f`, calls `0x00409c06` (the VC6 x87 control-word setter), then `0x0042a1c0`, then the client main at `0x00402120`, then `ret 0x10`. The only caller is the C runtime. |
| Client main | `0x00402120` | Registry, window title, data directory, then startup. 222 bytes. |

`0x00402120` does this, in order:

1. Calls into Storm/setup helpers, then the data-directory probe at `0x00402210`.
2. Reads the registry value `SendErrorLogs` under `World of Warcraft\Client`. If the value is missing, it creates it.
3. Publishes the title string `World of WarCraft (build 5875)`.
4. Installs the report callback at `0x00403ca0`. That function's strings are the Client.cpp labels (`Local Player`, `Attacking Target`, `Current Object Track`, and so on).
5. Calls `0x00401440`. If that returns false, and `0x00402200` also returns false, it calls `0x004040a0`, which writes the registry value `InstallPath` under `World of Warcraft`. `0x00402200` returns true only when the data-directory probe selected the parent directory (`..\Data\`).
6. Calls `0x00404080`. If that returns true, it calls startup at `0x00402350`. If startup returns true, it calls `0x0041f5c0` and then `0x00403bc0`. `0x0041f5c0` is a jump to `0x00420be0`, which calls the frame loop at `0x00420c00` and does not return until the process is quitting. `0x00403bc0` is the shutdown that runs after that loop. `0x00404090` runs on the way out and pairs with `0x00404080`. The loop itself is [Loop](loop.md).

## Startup switches

`0x00403ba0` is the first call in file startup. It passes a 17-row catalog to `0x0064fdc0`, then jumps to `0x00419c70`, which passes a 15-row catalog to the same registrar. Each record is 16 bytes, in this order: a flag dword, an id dword, a name pointer, and a zero dword. The registrar copies the name, stores the id at the command node + `0xc`, and stores the flag at node + 8. It also stores set-bit `1` and mask `0xffffffff` on the node.

The flag's bits `0x30000` select the argument parser inside `0x0064f740`:

- `0` is a boolean. A leading `+` turns it on and a leading `-` turns it off. With neither prefix, flag bit 0 clear means on. On stores the value 1.
- `0x10000` parses a number. Neither catalog uses it.
- `0x20000` copies the following token and keeps that string as the value.

`0x00419c10` returns 1 when the node with that id has a nonzero value. Its only callers pass ids 0, 5, 6, 12, 26, 31, 34, and 35. The other rows are registered, and a present switch still stores a value, but nothing in this exe probes those ids afterward. The same `0x20000` immediate is also the D3D9 `Caps2` test in [Graphics](graphics.md). A hit on the immediate is not this flag by itself.

First catalog, 17 rows, base `0x007ff8b8`:

| Id | Name | Flag |
|---:|---|---|
| 15 | `640x480` | 0 |
| 16 | `800x600` | 0 |
| 17 | `1024x768` | 0 |
| 18 | `1280x960` | 0 |
| 19 | `1280x1024` | 0 |
| 20 | `1600x1200` | 0 |
| 22 | `16bit` | 0 |
| 21 | `uptodate` | 0 |
| 26 | `nosound` | 0 |
| 24 | `nofixlag` | 0 |
| 28 | `d16` | 0 |
| 29 | `d24` | 0 |
| 30 | `d32` | 0 |
| 31 | `windowed` | 0 |
| 35 | `hwdetect` | 0 |
| 34 | `console` | 0 |
| 38 | `gxoverride` | `0x20000` |

Second catalog, 15 rows. The name pointer of `d3d` is the dword at `0x00801090`, which is not the base. The base is `0x00801088`.

| Id | Name | Flag |
|---:|---|---|
| 0 | `d3d` | 0 |
| 1 | `datadir` | `0x20000` |
| 2 | `nolagfix` | 0 |
| 3 | `loadfile` | `0x20000` |
| 4 | `gametype` | `0x20000` |
| 5 | `opengl` | 0 |
| 6 | `swtnl` | 0 |
| 7 | `timedemo` | 0 |
| 8 | `rez` | `0x20000` |
| 9 | `depth` | `0x20000` |
| 10 | `detail` | `0x20000` |
| 11 | `sound` | `0x20000` |
| 12 | `fullscreen` | 0 |
| 13 | `22050` | 0 |
| 14 | `nowarnings` | 0 |

`d3d` and `opengl` are booleans. `swtnl` is software transform and lighting. `datadir`, `loadfile`, `gametype`, `rez`, `depth`, `detail`, `sound`, and `gxoverride` take a string. `nowarnings` is the last row of the second catalog, id 14, and it is a boolean. No probe reads id 14. The name `22050` is only in this catalog. The mix rate `FSOUND_Init` receives is the `SoundMixRate` cvar. Id 1 is `datadir`. No caller passes that id to `0x00419c10`. A present string still changes the process directory, as the next section describes.

## Data directory

`0x00402210` decides where `Data` is. `0x00419c20` is the string copy for a command id, and this probe calls it with id 1. The destination is the buffer at `0x00883c90` and the cap is `0x104`. `0x0064f270` is the lookup that clears that buffer, then copies the value at node + `0x3c` when the id exists and the pointer is nonzero. A nonempty buffer is widened and passed to `SetCurrentDirectoryW`. An empty buffer takes the running executable's path from `GetModuleFileNameW` with a null module, cuts it after the last `\`, and sets that directory the same way. The prefix probe below runs after that call.

The name table at `0x0082e12c` is eleven pointers:

| Index | Name |
|---:|---|
| 0 | `model.MPQ` |
| 1 | `texture.MPQ` |
| 2 | `terrain.MPQ` |
| 3 | `wmo.MPQ` |
| 4 | `sound.MPQ` |
| 5 | `misc.MPQ` |
| 6 | `interface.MPQ` |
| 7 | `fonts.MPQ` |
| 8 | `speech.MPQ` |
| 9 | `dbc.MPQ` |
| 10 | `speech2.MPQ` |

Two prefixes sit just in front of that table, at `0x0082e124`: `Data\` and `..\Data\`.

The probe asks whether `model.MPQ` (index 0) and `interface.MPQ` (index 6) exist under each prefix. `0x004022c0` loads the name and `0x004022d0` tries prefix 0, then prefix 1, and returns 2 if both fail. The result is stored at `0x0088273c`. A failure of both probes still falls through to `Data\`.

So a client started in the install directory finds `Data\model.MPQ`. A client started one directory down finds `..\Data\model.MPQ`.

## Startup function

`0x00402350` is the file startup. Its caller is the client main. The call order at the top is fixed:

1. `0x00403ba0`
2. `0x005aa2d0`, which opens `Data\base.MPQ`, reads `telemetry.dat`, and closes the archive. See [Archives](archives.md).
3. `0x00403740`, which opens patch archives and the content archives.
4. `0x006400e0`
5. `0x0063d380` on the path `Config.wtf`
6. `0x0063d820` on the path `RunOnce.wtf`
7. A cvar register of `disableOptionalSpeech` with the description `Disables the optional speech packs (forces use of primary speech pack.)`. If the value is non-zero, startup walks the open-archive list backward and drops `speech2.MPQ`. If the value is zero, that walk is skipped.
8. `Wow.ini`, section `WoW Config`, keys `Region`, `Language`, and `Country`.
9. `DBFilesClient\Startup_Strings.dbc`, which must be `WDBC`.

### Saving cvars

`0x0063d380` stores the path it was given (`Config.wtf`) and loads it. The loader tries that path, then `WTF\%s`. It skips a leading UTF-8 BOM and keeps a line whose first four characters are `SET `.

`0x0063d980` writes the file back. Shutdown reaches it through `0x0063daf0`. The write runs only when the byte at `0x00c4edd8` is nonzero, and the write clears that byte. `0x0063df50` is the value setter. When its second argument is nonzero and bit 1 of the node + `0x1c` is set, it copies the text to node + `0x38` and sets that byte to 1. Otherwise it calls `0x0063e0b0`, which sets the byte only after it stores a text and only when its last argument is nonzero. Bit 2 of the node + `0x1c` makes that call return without storing. The path is `WTF\` plus the stored name. Each kept cvar becomes one line, `SET %s "%s"\n`, name then value. A cvar is kept when bit 0 of its node + `0x1c` is set, it has a text, and that text differs from the default text. The graphics registrar passes flag 0 for `widescreen`, so that name is not kept, and flag 3 or 1 for the other `gx*` names, so bit 0 is set. `0x0063db90` is the cvar registrar. Its first stack argument is ORed into the flags at node + `0x1c`. Outside that registrar, an immediate with bit 0 is passed for `timingModeOverride`, `showfootprintparticles`, `hwDetect`, `lod`, `fullAlpha`, `doodadAnim`, `mapShadows`, `lodDist`, `SmallCull`, `DistCull`, `MaxLights`, `shadowLevel`, `texLodBias`, `trilinear`, `frillDensity`, `farclip`, `nearclip`, `specular`, `mapObjOverbright`, `mapObjLightLOD`, `pixelShaders`, `particleDensity`, `unitDrawDist`, `waterLOD`, `baseMip`, `anisotropic`, `textureLodDist`, `horizonfarclip`, `showfootprints`, `bspcache`, `triangleStrips`, `footstepBias`, `occlusion`, `spellEffectLevel`, `ffxGlow`, `ffxDeath`, `ffx`, `ffxRectangle`, `shadowLOD`, and `shadowBias`. The dword at `0x00c28130` is the `realmName` record pointer. The flag argument is the immediate 0, and a new record's flags are `0x80000001`. `SkyCloudLOD`'s flag argument is a cleared register, so a new record's flags are the same value. [Cvar tables](re7-cvar.md) records both.

The [1.12.1 cvar note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/cvars.md) (CC BY 4.0) sizes one record at 196 bytes. +`0x00` is the cached name hash. +`0x04` through +`0x10` are the four Storm link dwords. +`0x14` is the name, +`0x18` the category, +`0x1c` the flags, +`0x20` the value string, +`0x24` the parsed float, +`0x28` the parsed int, and +`0x2c` the change count. +`0x30` is the default string, +`0x34` the reset string, and +`0x38` the latched string. The description is an inline `char[0x80]` at +`0x3c`. The change callback is +`0xbc` and its argument is +`0xc0`. Flag bit 0 is registered, bit 1 (`0x2`) is latched, bit 2 (`0x4`) is read-only, and bit 31 is hidden. The callback runs before the new value is applied, and its bool accepts or rejects the set. An accepted set bumps the change count. Reset writes the reset string. Default writes the default string. Update applies the latched string and then frees it. Console commands `set`, `reset`, `default`, and `cvarlist` are registered. `set` of an unknown name registers a category-5 cvar. A hash chain longer than 13 doubles the table.

### Locale

`Language` and `Country` are formatted with `%s%s` and the first four characters are packed into a dword at `0x00c2a2a4`. That dword is compared with eight literals:

| Index | Code |
|---:|---|
| 0 | `enUS` |
| 1 | `koKR` |
| 2 | `frFR` |
| 3 | `deDE` |
| 4 | `zhCN` |
| 5 | `zhTW` |
| 6 | `esES` |
| 7 | `xxYY` |

The file is raw 8-bit text. The parser takes `[` `]` sections, `key=value`, `//` comments, and CR/LF as whitespace. It does not skip a BOM and it does not widen the bytes. A UTF-16 file stops at the first zero. `Region` is its own integer and is not part of the locale tag.

The matching index is stored at `0x00c0e080`. The global starts at 0, which is the slot this enUS client reads. If `Language` or `Country` cannot be read, the match is skipped and the index stays 0. The tag `None` packs to `0x4e6f6e65` and matches none of the eight codes, so the index stays 0. `xxYY` matches index 7. Startup then reads the locstring at `record + index * 4 + 8` and does not fall back when that string is empty. The DBC column order still names that eighth string `esMX`. This executable's name for index 7 is `xxYY`.

### First database

`0x004567f0` returns the address of the string `DBFilesClient\Startup_Strings.dbc` and nothing else. Startup opens that file, reads four bytes, and compares them with `0x43424457`, which is the little-endian magic `WDBC`. Any other magic closes the file and leaves the success path. The loader's later errors, from `WowClientDB.h`, are:

- `Unable to open %s`
- `%s has wrong number of columns (found %i, expected %i)`
- `%s has wrong row size (found %i, expected %i)`
- `%s: Cannot read string table`

The bulk of the catalog is loaded by `0x0053f8b0` (about 4 KB of checks, called from `0x0053f4f0`). The full path list is in [appendix-dbc.md](appendix-dbc.md).

## What comes after files

Glue is `0x0046a7b0` in `CGlueMgr.cpp`. It creates `Logs\GlueXML.log`, then loads `Interface\GlueXML\GlueXML.toc`. The game UI is `0x0048fbf0` in `GameUI.cpp`. It creates `Logs\FrameXML.log`, then loads `Interface\FrameXML\Bindings.xml` and `Interface\FrameXML\FrameXML.toc`. Both loaders refuse a file whose signature is missing, corrupt, or does not match the file. [Signature checks](re6-sign.md) states the four results. [Glue and nameplates](re7-ui.md) is the one account of the glue loader, including the viewport truncation and the aspect pass. A replacement parses the toc itself.

Graphics cvars are registered by `0x0063a720`, which startup reaches through `0x0063a230`. Sound init is `0x007a4330`. Both are covered in their own pages.

## WowError.exe

This install ships `WowError.exe`. Its dialog calls itself WowError Version 1.0, copyright 2003: an optional crash report. It asks what the user was doing, says the data will be sent to Blizzard if they click Send, and can report send failure, success, or inability to connect. It is not the in-game error-text filter and not `WowError_Strings.dbc`.
