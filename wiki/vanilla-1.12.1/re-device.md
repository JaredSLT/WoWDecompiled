# Device, image entries, and the sound constants

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on `WoW.exe` 1.12.1.5875. The CC BY 4.0 notes in WoW 1.12.1 Client Internals (sound, graphics device, and image) supplied the entry points; the numbers below were read from this exe. Pixel pack formulas already in [Formats](formats.md) and the rolloff slot already in [Sound](sound.md) are not repeated.

## Near field and cull

`0x007a5000` is 461 bytes. The listener position is three floats at the object passed in ecx, offsets 0, 4, and 8. The channel position is the three floats at channel +`0x50`, +`0x54`, and +`0x58`. The max distance is the float at channel +`0x70`. Squared distance above that max squared leaves the near-field block. On that arm, flag `0x04000000` in the dword at channel +`0x38` is what selects the path that also sets flag `0x00100000`.

Inside the max, flag `0x00020000` in that same dword skips the rolloff update. Otherwise k1 is the float at 0x00804588, bits `0x3f666666` (the f32 encoding of 0.9). k2 is the float at 0x0081d728, bits `0x3dccccd0`. That is not the canonical 0.1f encoding `0x3dcccccd`; it is one ulp higher. The near test squares `max * k1` and compares it with d². When d² is still below that square and bit 0 of the byte at channel +`0x3a` is set, `0x007a6960` (9 bytes) returns 1 and the rolloff float is left alone. Otherwise the value stored, and only when it compares unequal to the float already at channel +`0x78`, is

`1 - clamp(precise square root of d² - max * k1, 0, max * k2) / (max * k2)`.

The 0 is the float at 0x007ffd74. The 1 subtracted from is the float at 0x007ff9d8, bits `0x3f800000`. The square root is `fsqrt`.

## Direction scale

`0x007a4e00` is 512 bytes. It skips a channel whose dword at +`0x30` is `0xffffffff`. The float at channel +`0x4c` is clamped to the closed range 0 through 1, then multiplied by the float at 0x00808acc, bits `0x3fc90fdb` (π/2 as f32). That product is the scale passed onward. The horizontal delta from the listener uses channel +`0x50` and +`0x54` only. If both absolute components are strictly below the float at 0x00801360 (bits `0x3a83126f`), the channel is skipped. Otherwise the length is a precise square root of dx² + dy², and the unit vector divides that length into 1. The third component is multiplied by 0. The packed position negates Y. This function does not use a reciprocal-square-root approximation.

## Environment radius

`0x00458380` is 201 bytes. It returns without playing unless the `MasterSoundEffects` cvar exists and the dword at that cvar +`0x28` is nonzero. The byte argument selects the radius: clear uses the float at 0x00803140, bits `0x41a00000` (20). Nonzero uses the float at 0x00803144, bits `0x42480000` (50). The compare is squared distance against that radius squared.

`0x007a5f50` is 77 bytes. It reads the listener back from the mixer and writes WoW `(z, -x, y)` for a mixer position `(x, y, z)`. The environment test subtracts that listener from the caller position. It is not a sum of squares against the origin. The sound note's origin wording does not match this function. Play continues only when the squared distance is less than or equal to the squared radius.

## Source step

`0x00462960` is 223 bytes. Index `i` addresses two triples: current at object + `i * 12` + `0x1c`, target at object + `i * 12` + `0x40`. The max step is the float at 0x00803568, bits `0x3e2aaaab` (1/6 as f32). The squared length is compared with the float at 0x007ff9d0, bits `0x3ce38e39` (1/36 as f32). At or under that square the current triple is copied from the target. Above it, the step is 1/6 along the unit delta. That is the same as adding the unit delta times `min(|delta|, 1/6)`, with a precise square root.

## Intro-music cooldown

`0x00461440` is 54 bytes, called only from `0x00461290` (431 bytes). The row is a `ZoneIntroMusicTable` record. `0x005542d0` is 554 bytes and requires 5 columns and a row of `0x14` bytes. `0x00588880` is 6 bytes and names `DBFilesClient\ZoneIntroMusicTable.dbc`. The minimum-delay uint32 is record +`0x10`. The duration added to the last-accept stamp is that uint32 times `0xea60` (60000), which is the delay in minutes converted to milliseconds. Stamps live in the dword array at the dword at 0x00b06d5c, indexed by the row id. A stamp of 0 accepts. Any other stamp accepts only when the unsigned sum of stamp and duration is less than or equal to the clock read by `0x0042c010`. The play helpers `0x00458900`, `0x004589a0`, and `0x00458ab0` do not read that clock.

On accept, a playing channel is kept when the new row's dword at +`0x0c` is strictly below the dword at 0x008364b0. Otherwise the new priority is stored there.

## Device

`0x00589ac0` is 92 bytes. ecx 0 calls `0x0058dd70` and ecx 1 calls `0x0058ba70`. Both store the pointer in the dword at 0x00c0ed38. Any other ecx reuses that dword. The new object is then called through vtable +`0x20`. A zero return calls vtable +`0x18` with 1 and the factory returns 0.

`0x0058dd70` is 563 bytes. It allocates `0x3ab4` bytes with flags 0, then continues at 0x0058dda0. The base constructor `0x005916e0` is 1456 bytes and starts by clearing ebx, so the zeros it writes are integer 0. It installs vtable `0x00809da0`, then the OpenGL body replaces the dword at offset 0 with `0x00809af8`. That table holds 62 pointers and ends at `0x00809bf0`. Slot +`0x14` is `0x005956f0`. Slot +`0x18` is `0x0058dfb0`. Slot +`0x20` is `0x0058cbb0`. Slot +`0x50` is `0x0058ca60`. Slot +`0x68` is `0x0059ba10`. Slot +`0x6c` is `0x0059b910` (242 bytes), which contains `0x0059b9c0`.

The OpenGL body stores 1 at device +`0x258`, so the byte-swap submit path is the constructed state. It stores 0 at device +`0x39f0` (the later device-context argument), 0 at device +`0x2864`, 6 at device +`0x3a40`, and `0x2402` at device +`0x39dc`. Six dwords at device +`0x3a58` are 0 and the six dwords at device +`0x3a70` are 1. Device +`0x3ab0` and device +`0x3a88` are set to -1. The base constructor stores `0x3ff` at device +`0x26a0` and at device +`0x269c`.

`0x005898d0` is 34 bytes, called with ecx equal to device +`0x204`. It writes 1 to byte +8 and 0 to byte +9 of that subobject (device +`0x20c` and device +`0x20d`), and it writes the dwords at subobject +`0x10`, +`0x14`, +`0x20`, +`0x30`, and +`0x34` as 0 and the dword at +`0x1c` as 1. It does not write byte +7. A `rep stosd` in the base constructor covers device +`0x34`, device +`0x70`, and device +`0x23c`, not device +`0x20b`. No instruction in the device range stores through displacement `0x20b`.

## Present

`0x0059ba10` is 89 bytes and is the OpenGL vtable slot at +`0x68`. It calls vtable +`0x14`, then reads the low byte at device +`0x26a0`. The sign bit clear calls glFinish and does not swap. The sign bit set calls wglSwapLayerBuffers with the dword at device +`0x39f0` and the layer flags value 1, and does not call glFinish. The constructed dword `0x3ff` has low byte `0xff`, so the constructed state takes the swap. If the dword saved from device +`0x2864` is nonzero, `0x00592140` runs after that branch. The graphics-device note and [Graphics](graphics.md) describe swap and glFinish as one sequence. This function never issues both.

## Image entries

`0x005a3660` is 378 bytes and is the TGA open. `0x005a3a30` is 229 bytes and is the TGA decode. The in-memory TGA object keeps the file handle at +`0x00` and the pixel pointer at +`0x04`. The 18-byte header is overlaid at +`0x08`, so the on-disk fields in [Formats](formats.md) sit 8 bytes later here. The id buffer is +`0x1c`, the footer occupies +`0x20` through +`0x39`, the size dword is +`0x3c`, and the palette pointer is +`0x40`.

`0x005a7b40` is 219 bytes and is the BLP open. `0x005a83b0` is 125 bytes and parses the header. `0x005a8240` is 358 bytes and decodes every mip. `0x005a7f00` is 440 bytes and decodes one mip, branching on the compression byte. `0x005a4f60` is 83 bytes. The dword at 0x00c0f558 gates a one-time fill by `0x005a4fc0`. The pointer table is the dwords at 0x00c0f560. The index is `submode + dst * 4 + src * 0x24`, with edx holding the submode. A null slot skips the call.

## Gap results

- k1 is the float at 0x00804588, bits `0x3f666666`. k2 is the float at 0x0081d728, bits `0x3dccccd0`, one ulp above the canonical 0.1f bits. The clamp bounds are 0 and `max * k2`.
- The direction-path scale is the channel float at +`0x4c`, clamped to 0 through 1, times the float at 0x00808acc, bits `0x3fc90fdb` (π/2).
- The environment radius is 20 when the byte argument is clear and 50 when it is set. The distance is to the inverse-transformed listener, not to the origin.
- The source slew max step is 1/6, bits `0x3e2aaaab` at 0x00803568. The snap threshold is that step squared.
- The per-entry cooldown that the millisecond clock actually gates is the `ZoneIntroMusicTable` minimum delay at record +`0x10`, times 60000 ms. Ordinary play helpers do not apply a second fixed duration.
- The byte at device +`0x20b` before the settings copy is still unknown. The allocator flags are 0, the subobject constructor writes the neighboring bytes and not this one, and nothing stores through displacement `0x20b`.
