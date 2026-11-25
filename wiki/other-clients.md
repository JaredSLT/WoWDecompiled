# Other installs

Only `World-of-Warcraft-1.12.1` was loaded in Ghidra. The table is the version resource inside each folder's game exe, read as UTF-16 `FileVersion`. A folder with no `WoW.exe` or `Wow.exe` at its top is marked as not identified. Launcher binaries are not the game client.

| Folder | Exe | FileVersion | Traced |
|---|---|---|---|
| `World-of-Warcraft-0.5` | no `Wow.exe` at the top (`WowErrorAE.exe` is an error helper) |  | no |
| `World-of-Warcraft-1.12.1` | `WoW.exe` (4.7 MB) | 1.12.1.5875 | yes, this wiki |
| `World-of-Warcraft-1.18.1` | `WoW.exe` (4.9 MB) | resource still says 1.12.1.5875 | no |
| `World-of-Warcraft-2.4.3` | `Wow.exe` (8.3 MB) | 2.4.3.8606 | no |
| `World-of-Warcraft-2.5.2` | no game exe at the top |  | no |
| `World-of-Warcraft-2.5.3` | no game exe at the top |  | no |
| `World-of-Warcraft-2.5.3-Mac` | no game exe at the top |  | no |
| `World-of-Warcraft-3.3.5a` | `WoW.exe` (7.7 MB) | 3.3.5.12340 | no |
| `World-of-Warcraft-3.4.3` | no `WoW.exe` at the top |  | no |
| `World-of-Warcraft-4.3.4` | `Wow.exe` (10.5 MB) | 4.3.4.15595 | no |
| `World-of-Warcraft-4.4.2` | no `WoW.exe` at the top |  | no |
| `World-of-Warcraft-5.4.8` | `Wow.exe` (13.2 MB) | 5.4.8.18414 | no |
| `World-of-Warcraft-6.2.3` | `Wow.exe` (14.6 MB) | 6.2.3.20779 | no |
| `World-of-Warcraft-7.3.5` | `WoW.exe` (17.4 MB) | 7.3.5.26972 | no |
| `World-of-Warcraft-8.3.7` | `WoW.exe` (45.6 MB) | 8.3.7.35662 | no |
| `World-of-Warcraft-9.2.7` | `WoW.exe` (58.1 MB) | 9.2.7.45745 | no |
| `World-of-Warcraft-10.2.7` | `WoW.exe` (73.3 MB) | 10.2.7.55664 | no |
| `World-of-Warcraft-11.2.7` | `Wow.exe` (83.8 MB) | 11.2.7.65299 | no |
| `World-of-Warcraft-12.x.x` | no game exe at the top |  | no |

`1.18.1` reporting build 5875 means that folder is not a distinct client until its exe and its `Data` directory are compared with 1.12.1. Do not start a second trace from the folder name alone.

## What changes after vanilla

The 1.12.1 volume is an MPQ client: one exe, `Data\*.MPQ`, `WDBC`, GlueXML, FrameXML, OpenGL imported and D3D9 loaded by hand, FMOD 3.75. Later builds keep that shape for a while and then replace pieces of it.

- 2.4.3 and 3.3.5 are still small exes with an MPQ `Data` directory. The archive names gain `expansion`, `lichking`, `common`, and locale MPQs. `WDBC` gains later revisions. The boot chain is the same idea: probe `Data`, open patches first, load config, load DBC, load glue.
- 4.3 and 5.4 are still `Wow.exe` plus MPQ, with a larger exe and more `patch-N` archives.
- From 6.x the version resource switches to a dotted build (`6.2.3.20779`) and the exe grows into tens of megabytes. Those installs are the CASC era. `wow_client_open` already selects CASC when the directory is a CASC product. The graphics device, the UI toc, and the database magic all move. None of that is traced here.

## Tracing the next one

Repeat the 1.12.1 method, one build at a time. Import that build's exe in Ghidra as a PE of the right bitness (these 32-bit exes are x86; a 64-bit client needs the 64-bit compiler spec). Recover, in this order:

1. The version resource and the PDB or assert path, so the page is tied to a build.
2. The archive or CASC open, by the strings `*.MPQ` or the CASC config path, and the function that references them.
3. The first database path and the magic it checks.
4. The glue or login UI manifest.
5. Which graphics DLL is imported versus `LoadLibrary`'d.

Write a sibling directory `wiki/<build>/` with the same page names. Specify login proofs and Warden traffic from that build's executable, the same way [the vanilla pages](vanilla-1.12.1/gaps.md) record them for 5875.
