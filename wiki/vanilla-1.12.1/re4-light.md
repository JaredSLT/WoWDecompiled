# Light, fourth pass

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Read from this WoW.exe and from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (lighting and sound) at https://github.com/samwhosung/wow-1121-client-internals. The closed param index, the fog-start product, and the hour window are not reopened here.

The lighting note says sun elevation selects which Light records are gathered. It names sun_direction_at with no address. It places the sun and moon diffuse broadcast at 0x006d2928 and 0x006d2934, the apply at 0x007e57e0, and the per-frame refresh at 0x0066ff60. The sound note does not name this field selector.

## Writers of the dword at 0x00c7f288

A search for the little-endian address found two stores. The other hits compare the dword or return it. They do not store it.

0x00680610 is 474 bytes and has one block. At 0x006806d3 it stores the immediate 0xf. Those bits are 0x0000000f. This function contains no compare. It does not test the clock, a Z component, or that immediate, and it does not copy another dword.

0x006809c0 is 482 bytes. It seeds a stack dword with 0xf and later stores that stack dword at 0x00c7f288. It compares the stack dword with 0xf. The compare immediate is the byte 0x0f. When the stack dword is not 0xf, a copy is masked with 3 and that copy is only a switch index. The store uses the stack dword, not the masked copy. The function also compares the camera Z at 0x00c7cf28 with the four floats at 0x00c7bce0, stride 0xc, and keeps the lesser. That lesser float is not the stored dword. The function does not read the clock float at 0x00ce9b64. It does not compare a sun-direction Z with a constant.

The stack dword is filled by 0x006b9f10, or by 0x0069b6d0 through 0x006723d0. 0x006723d0 is 27 bytes and contains no compare. It leaves edx holding the address of the stack dword and calls 0x0069b6d0. 0x0069b6d0 saves that edx. On the path that writes through it, the stored value is masked with 3. The same function compares a masked byte with 0xf. It also compares the float at a pointer plus 8 with the float at 0x008029d0, whose bits are 0x3c23d70a. Another compare adds that float to the first component of a pointer argument and compares the sum with a second pointer plus 8. 0x006b9f10 adds the same float before comparing a computed height with the caller's plus 8, and the value it writes is a byte masked with 0xf and then with 3. Neither producer reads the clock. Neither names a sun direction. The Z values in those compares are point or record components at offset 8. They are not a sun-elevation cutoff, and the bits 0x3c23d70a are not one either.

## Direction

The sites the lighting note numbers 0x006d2928 and 0x006d2934 are inside 0x006d2260. Those instructions copy the colour dword at 0x00ce9c2c into the dword at 0x00ce97c0 and the dword at 0x00ce9710. That is one colour, not a direction. 0x006d2260 does not compute a three-component direction. sun_direction_at is not a call from this function. The numeric cutoff is absent from this function.

## Apply

0x007e57e0 is the function entry and is 812 bytes. It does build a three-component direction. The this object supplies the floats at plus 0x0c, plus 0x10, and plus 0x14. Each is reduced by the matching float on the pointer from 0x006d48b0, at plus 0x18, plus 0x1c, and plus 0x20. Those three differences are passed to 0x004549a0, which the sound note names as the vector set. The three results are then stored in a local matrix row that had been filled with 0, 0, and, in the following dword, 1.0. The function contains no compare of a Z component with a constant. Its only branches test the dword at 0x00ce8c34, the dword at the object plus 8, and the byte at the object plus 0x1b. The numeric sun-elevation cutoff is absent from this function too.

## Fog bias

0x0066ff60 is the per-frame refresh and is 583 bytes. It contains no fcos, no fsin, and no fpatan. It calls 0x006cee30 for the fog distances. The float multiplies in this refresh use the constant at 0x007ffd70, bits 0x3eb33333, the constant at 0x007ffe58, bits 0x437f0000, and the constant at 0x008026c8, bits 0x3b808081. None of those is a half field-of-view term used as a fog near bias. This refresh does not apply that bias.

## Zone-music fields

0x00460252 is the load inside 0x00460240. The dword at 0x00b05f18 is the scale. The load reads the dword at base plus that scale times 4 plus 0x18. Scale 0 selects the field at base plus 0x18. Scale 1 selects the field at base plus 0x1c. This function does not compare the scale before the load. Neither dword is a sound-id immediate. Both are fields of the pointer returned by 0x004602c0. That pointer is the dword at 0x00b06c6c when the dword at 0x00835a48 equals 1, and the dword at 0x00b06cc0 otherwise. The chosen field is passed to 0x0045cda0. This function does not name either field.

## Gap results

- The search of the writers of 0x00c7f288, of 0x006d2260, and of the apply at 0x007e57e0 is finished. The functions that were read do not compare a sun elevation, so this pass does not state a cutoff. 0x007e57e0 does store a three-component difference, and it does not compare that Z with a constant.
- 0x0066ff60 does not apply a half-angle cosine. That store is in 0x00681070 and is on the fifth fog page.
- The field choice is closed at 0x00460252. Scale 0 reads the field at base plus 0x18, and scale 1 reads the field at base plus 0x1c. Both are record fields. 0x00460240 does not name either field.
