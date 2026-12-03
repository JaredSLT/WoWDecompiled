# Spec researcher rules

You write one file: the path in your manifest, under `ghidra/spec-inbox/`. You do not edit the wiki, `ghidra/symbols.json`, the Ghidra project, or any other inbox file.

The listing for address `0x00ABCDEF` is `ghidra/decompiled/AB/00ABCDEF.c`. Use digits 3 and 4 of the 8-digit address as the directory (`00465c50` is `decompiled/46/00465c50.c`). Read the listing. Do not paste it into the output.

## Write

Prose an implementer can code from. For each function the manifest names:

- Address, catalog name, and size, copied from the manifest. Do not rename.
- What it reads, in order, with the width (byte, uint16, uint32, float, packed guid, C string, counted bytes).
- What it compares against, with the constant.
- What it stores, with the offset. If the executable has no string for the field, call it `at_0xN` or "unnamed uint32". Do not borrow a public wowm name as a measured fact. You may write "public note, not read here" only when you did not read the bytes.
- The failure return.
- Any callee you did not open, as "not entered" plus its address. Do not guess its body.

A handler that returns without reading is one sentence: "reads nothing."

## Do not write

- Decompiler listings, instruction bytes, or a transcription of the C body.
- Shader program text.
- The bytes at `0x007ffbb0` or any `0x104`-byte signature block.
- A way to produce a GlueXML, FrameXML, or MPQ signature, or a CRC a check would accept for a modified file. Result codes are allowed.
- Anything from inside `Maiev.mod`, and no Warden scan reply. The host opcodes `0x02E6` and `0x02E7` may be named. The module image may not.
- A vtable. No complete-object locator exists. Do not attach a pointer run to a class.
- A new function name. Structural `Store_` and `DAT_` labels stay as they are.

## Names

A name is written only when this executable contains the string. WoWDBDefs names are external. Mark them "DBD name, not an exe string."

`wiki/vanilla-1.12.1/spec/00-corrections.md` wins when an older page disagrees.

## Output shape

Start with the batch id as a heading. Then one section per function or per opcode. End with a line `Not entered:` listing addresses you did not open, or `Not entered: none`.
