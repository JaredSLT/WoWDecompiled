# REA notes for WoW.exe 1.12.1.5875

REA's import parser read ghidra/WoW.exe without opening a disassembler. SHA-256 b4756d38ef207c02ed651f4952bd89a70b4857b73a33413339e1b285b28d2dc7. PE32, machine 0x14c, 4,775,986 bytes. The delay-load directory is absent.

Standard imports, 13 DLLs:

| DLL | Functions |
|---|---:|
| KERNEL32.dll | 148 |
| USER32.dll | 109 |
| OPENGL32.dll | 69 |
| fmod.dll | 53 |
| GDI32.dll | 36 |
| WSOCK32.dll | 27 |
| ADVAPI32.dll | 20 |
| COMCTL32.dll | 13 |
| WININET.dll | 10 |
| IMM32.dll | 9 |
| DivxDecoder.dll | 4 |
| WINMM.dll | 3 |
| SHELL32.dll | 2 |

Import thunks in the catalog use Import_ plus the API name. This table is the check for those names.

The live Ghidra project, dumped after the catalog apply, is the procedure count. REA was not asked to analyze the image a second time. DumpIndex reported 38,670 functions, 2,465 still on a default name, 15,383 with callers, 0 vtables, 12,081 strings, and 60,588 globals. Complete-object-locator recovery still produced no vtables. Methods stay recovered from call sites.

Nine unnamed functions larger than 1,024 bytes are listed in ghidra/naming/lists/large-unnamed.txt. They stay in the renaming packets. No decompiler listing is copied here.
