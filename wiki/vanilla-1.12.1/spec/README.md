# Clean-room spec

This directory is the implementer's spec for WoW.exe 1.12.1.5875. A fact here is something you can code without opening a decompiled listing. Offsets and widths are the fact. A field the executable does not name stays unnamed.

The execution packet is [WORK.md](../../ghidra/spec-inbox/WORK.md). It is the ordered job. The batch manifests are the per-file assignments.

Start with [Corrections](00-corrections.md). When an older page disagrees, that page wins.

The chapters are filled from `ghidra/spec-inbox/`. The lab notes `re2` through `re9` stay the measurement record. Generated function rows stay under [modules](../modules/README.md).

Shader program text, the bytes at 0x007ffbb0, signature blocks, and the Maiev.mod image are not in this spec.

- [Opcodes](opcodes.md)
- [Script](script.md)
- [Objects](objects.md)
- [Login](login.md)
- [Services](services.md)
- [Cache records](cache.md)
- [Input](input.md)
- [Cvars](cvars.md)
- [Render](render.md)
- [Appearance](appearance.md)
- [Sound](sound.md)
- [UI](ui.md)
- [Events](events.md)
- [DBC](dbc.md)
- [Boot](boot.md)
- [Types](types.md)
- [Animation](animation.md)
- [Movement](movement.md)
- [Corrections](00-corrections.md)
