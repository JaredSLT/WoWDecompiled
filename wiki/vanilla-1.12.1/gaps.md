# What is still missing

## Known and specified

- [Clean-room spec](spec/README.md)
- [Corrections](spec/00-corrections.md)
- [Animation](spec/animation.md)
- [Appearance](spec/appearance.md)
- [Boot](spec/boot.md)
- [Cache records](spec/cache.md)
- [Cvars](spec/cvars.md)
- [DBC](spec/dbc.md)
- [Events](spec/events.md)
- [Input](spec/input.md)
- [Login](spec/login.md)
- [Movement](spec/movement.md)
- [Objects](spec/objects.md)
- [Opcodes](spec/opcodes.md)
- [Render](spec/render.md)
- [Script](spec/script.md)
- [Services](spec/services.md)
- [Sound](spec/sound.md)
- [Types](spec/types.md)
- [UI](spec/ui.md)

## Still unknown, and why

### Names the image does not contain

- Step-up results 0, 1, and 2. [Movement](spec/movement.md).
- The nine bytes after the character-create name. [Login](spec/login.md). [Appearance](spec/appearance.md).
- Movement flag bits. [Objects](spec/objects.md).
- Update-field switch arms. [Objects](spec/objects.md).
- The int16 at *(node+0xf08)+0x3c and the mask tested against node+0xbc. [Render](spec/render.md). The chapter states the compares with -1 and with 0, bit 0x20 of the dword at 0x00c7b2a4, and the mask dword at 0x0086c2e0. The image does not name that int16 or that mask. The only C string containing hole is fishingHole at 0x00862134.

### Names measured as absent

- Combat-rating slots past PLAYER_FIELD_COMBAT_RATING_1. No executable string. 0x0047f960 copies the one record, size 0x14. [Objects](spec/objects.md).
- PLAYER_BYTES_2 byte 1. No executable string. It is cache +0x19. 0x005dd2bb stores param_2 + 0x2f0 at object +0xe68. [Objects](spec/objects.md).
- Indexes 0, 1, 4, and 7. No executable string. 0x00478ae1 stores the row at this+0x4a8+index*4. [Appearance](spec/appearance.md).

### Withheld on purpose

- The Maiev image and scan replies. [Corrections](spec/00-corrections.md).
- Shader program text. [Render](spec/render.md).
- Signature blocks. [Corrections](spec/00-corrections.md).
- The bytes at 0x007ffbb0. [Clean-room spec](spec/README.md).
