# dbc-spell

Spell.dbc row copy. 173 cells in file order. The reads cover record `+0x000` through `+0x2b3` (`0x2b4` bytes). This function has no column-name string. A WoWDBDefs name is external: DBD name, not an exe string. Unnamed cells are `at_0xN`.

No cell is read as float. From `0x00583750` through `0x00584c38` there is no float instruction and no xmm instruction. A 4-byte read is a raw uint32. An 8-byte, `0xc`-byte, or `0x20`-byte read is counted bytes over two, three, or eight of those cells.

## Spell_dbc_Copy

`Spell_dbc_Copy` at `0x00583750`, size 5353.

`ecx` is the record. At entry, `[ebp+8]` is the file and `[ebp+0xc]` is the string base. Both stack arguments are popped by `ret 8`.

Each read calls `0x00648460` (not entered) as file, destination, count, `0`, `0`, `0`. The first call is at `0x0058376b`: count `4`, destination the record itself. There are 118 reads. `eax` from each call is kept and later tested against `0`. No cell value is compared to a constant. The only other compare is the string base against `0`.

A zero read result is taken at `0x0058497a` (`je` not taken). That path does not store a pointer. It sets `edx` to `0` at `0x0058497c`, sets `ecx` to `0x00859e48` at `0x0058497e`, and calls `0x0063cb50` (not entered). The bytes at `0x00859e48` are the C string `Error reading SpellRec`. The epilogue is `xor al, al` at `0x0058498a` and `ret 8` at `0x00584990`. That clears the low byte of `eax`. The high bytes are whatever `0x0063cb50` left.

File order. Cells whose destination is the record stay raw. Cells whose destination is a stack temp become pointers, and only after every read has returned nonzero.

Raw, into the record:

- `at_0x00` through `at_0x9c`: forty reads of 4. One cell each.
- `at_0xa0`: one read of 8. Cells `at_0xa0` and `at_0xa4`.
- `at_0xa8`: one read of `0x20`. Cells `at_0xa8`, `at_0xac`, `at_0xb0`, `at_0xb4`, `at_0xb8`, `at_0xbc`, `at_0xc0`, `at_0xc4`.
- `at_0xc8`: one read of `0x20`. Cells `at_0xc8`, `at_0xcc`, `at_0xd0`, `at_0xd4`, `at_0xd8`, `at_0xdc`, `at_0xe0`, `at_0xe4`.
- `at_0xe8`, `at_0xec`, `at_0xf0`: one read of 4 each.
- Eighteen reads of `0xc`, three cells each, at `at_0xf4`, `at_0x100`, `at_0x10c`, `at_0x118`, `at_0x124`, `at_0x130`, `at_0x13c`, `at_0x148`, `at_0x154`, `at_0x160`, `at_0x16c`, `at_0x178`, `at_0x184`, `at_0x190`, `at_0x19c`, `at_0x1a8`, `at_0x1b4`, `at_0x1c0`.
- `at_0x1cc`: one read of 8. Cells `at_0x1cc` and `at_0x1d0`.
- `at_0x1d4`, `at_0x1d8`, `at_0x1dc`: one read of 4 each.

The next 32 reads are 4 bytes into stack temps. On success they are stored as pointers. Four raw 4-byte reads sit between those groups and are not rewritten: `at_0x200`, `at_0x224`, `at_0x248`, `at_0x26c`.

Pointer cells, in file order:

- `at_0x1e0`, `at_0x1e4`, `at_0x1e8`, `at_0x1ec`, `at_0x1f0`, `at_0x1f4`, `at_0x1f8`, `at_0x1fc`
- `at_0x204`, `at_0x208`, `at_0x20c`, `at_0x210`, `at_0x214`, `at_0x218`, `at_0x21c`, `at_0x220`
- `at_0x228`, `at_0x22c`, `at_0x230`, `at_0x234`, `at_0x238`, `at_0x23c`, `at_0x240`, `at_0x244`
- `at_0x24c`, `at_0x250`, `at_0x254`, `at_0x258`, `at_0x25c`, `at_0x260`, `at_0x264`, `at_0x268`

Raw again, into the record, after `at_0x26c`:

- `at_0x270`, `at_0x274`, `at_0x278`, `at_0x27c`, `at_0x280`: one read of 4 each.
- `at_0x284`: one read of 8. Cells `at_0x284` and `at_0x288`.
- `at_0x28c`, `at_0x290`, `at_0x294`, `at_0x298`: one read of 4 each.
- `at_0x29c`: one read of `0xc`. Cells `at_0x29c`, `at_0x2a0`, `at_0x2a4`.
- `at_0x2a8`, `at_0x2ac`, `at_0x2b0`: one read of 4 each. The last call is at `0x005842fe`.

That is 141 raw cells and 32 pointer cells.

The pointer rewrite starts at `0x00584993`, which loads the string base from `[ebp+0xc]`. If that base is nonzero, each of the 32 slots is stored as the temp plus the base. The adds and stores run from `0x0058499e` through `0x00584b58`. `mov al, 1` at `0x00584b60` does not clear the rest of `eax`. `eax` is still that base, so the value at `ret 8` (`0x00584b66`) is the base with its low byte replaced by 1.

If the base is zero, `0x00584b69` loads `eax` with `0x00882748` and stores that address into the same 32 slots (`0x00584b6e` through `0x00584c28`). The byte at `0x00882748` is `0`. `mov al, 1` at `0x00584c30` then makes `eax` `0x00882701`. `ret 8` is at `0x00584c36`.

`at_0x200`, `at_0x224`, `at_0x248`, and `at_0x26c` are not written on either path. They keep the file uint32.

Not entered: 0x00648460, 0x0063cb50
