# Terrain layer blend

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. Shader program text is not printed. 0x00683bf0 and 0x00684510 were already read and are not reopened. They still do not compute a four-layer mix.

## Where the name is bound

The string layerMask is at 0x0086a52c. The loader that references it opens a pixel program and then passes layerMask to 0x0058b3c0 on that program. layerMask is looked up on terrainp.bls, terrainp_s.bls, terrainp_us.bls, and terrainp_u.bls. It is not looked up on terrain1.bls or on terrain2 through terrain4.

0x00597d90 copies four dwords to the constant at +0x54 through +0x60 and sets the dword at +0x50 to 1. On the multi-pass path those dwords are the one-hot row for that layer: layer 0 is (0, 0, 0, 0), layer 1 is (1, 0, 0, 0), layer 2 is (0, 1, 0, 0), and layer 3 is (0, 0, 1, 0). They select the blend texture's red, green, and blue. They are not the four color weights. The fourth dword is always 0 and the dot product does not use it.

## The mix

The CPU functions 0x00683bf0, 0x00684510, and 0x006beb50 do not form this product. The pixel programs do. Program text is not printed. The ps_2_0 and ARBfp1.0 programs agree, and ps_1_4 uses the same three selectors.

Layer 0 is the base. Each higher layer replaces what is under it. a1, a2, and a3 are the blend texture's red, green, and blue. s is its alpha.

```
C = L0
C = C*(1-a1) + L1*a1
C = C*(1-a2) + L2*a2
C = C*(1-a3) + L3*a3
shade = 0.7 + 0.3*s
```

Expanded, C = L0*(1-a1)*(1-a2)*(1-a3) + L1*a1*(1-a2)*(1-a3) + L2*a2*(1-a3) + L3*a3.

terrain4.bls, with no specular, stores rgb = C.rgb * shade * primary and alpha = 1. terrain4_s.bls runs the same lerp on RGBA, then adds (C.a * s) * secondary to the rgb and stores alpha 1. The constants 0.7, 0.3, and the output alpha 1 are immediates in the program. Programs with fewer layers stop early: terrain3 uses a1, a2, and s; terrain2 uses a1 and s; terrain1 uses only s.

0x006bf690 binds the inputs when the chosen program's dword at +0x2c is nonzero and the sampler count is at least the layer count plus one. Layer i's color texture is the object at layer +0xc, on texture unit i. The blend texture is the object at chunk +0x13c, on unit N, where N is the layer count. The byte at 0x00c9a31c selects terrainN_s.bls. When that byte is clear, the byte at 0x00c89f44 selects terrainN.bls.

The blend texel is the 16-bit word packed by 0x006b0770 and 0x006b03d0. A missing source is 0xF. Bits 12–15 are the shadow map at chunk +0x144 and become shader alpha. Bits 8–11 are layer 1 alpha at layer +0x10 and become shader red. Bits 4–7 are layer 2 and become shader green. Bits 0–3 are layer 3 and become shader blue. An alpha pointer is stored only when bit 0x100 of the layer flags is set. Otherwise that nibble stays 0xF, which is weight 1.

When there are not enough samplers, 0x006bef30 draws one layer per pass with terrainp.bls or terrainp_s.bls. Pass 0 sets graphics state 7 to 0, which disables blending. Later passes set it to 2, source alpha and one-minus source alpha. Each pass's alpha is the dot of blend.rgb with layerMask.xyz. That composites to the same lerp.

layerMask is looked up on terrainp.bls, terrainp_s.bls, terrainp_us.bls, and terrainp_u.bls. It is not looked up on terrain1.bls or on terrain2 through terrain4. No draw site reads terrainp_u.bls. The terrainp_us constant is not read after the flag that selects the non-specular program is set.

The fixed-function path is the arm in 0x006bef30 taken when the byte at 0x00c9a31c is 0 and the byte at 0x00c89f44 is 0. The layer pointer is loaded from the table at the chunk plus 0x128. 0x0044acf0 is called on the object at layer plus 0xc, and that return is bound on slot 0x17 through 0x00589e80. A null dword at layer plus 0x14 sets state 7 to 0 and sets slot 0x18 to 0 through 0x00589e60. A non-null dword sets state 7 to 2, sets state 0x20 to 1, and binds that dword on slot 0x18 through 0x00589e80. The bound value is the texture object. Each texel that object uploads is a 16-bit word. The source byte is masked by the dword at 0x00810ba4, indexed by the sample's low bit. Index 0 is 0x0f and index 1 is 0xf0. The shift is the dword at 0x00810bac. Index 0 is 4 and index 1 is 0. The shifted byte is written into the high half of the word, and the word is then ored with 0xfff. Bits 12 through 15 keep that nibble. Bits 0 through 11 are set. 0x006bef30 does not multiply the color on slot 0x17 by that word. It then calls 0x0058a830 with edx equal to 1.

## Gap results

- The four-layer mix is the lerp above. The CPU does not compute it. The program text stays unprinted.
- layerMask is the one-hot selector on the multi-pass programs. The four dwords 0x00597d90 copies are that selector, not layer weights.
- terrainp_u.bls is loaded and not drawn. On the fixed-function arm the alpha at layer plus 0x14 is the 16-bit word above. The CPU does not multiply a layer color by it.
