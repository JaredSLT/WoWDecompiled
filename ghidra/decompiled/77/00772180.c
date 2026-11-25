
void __thiscall CSimpleFontString_ApplyGlyphColor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined3 local_8;
  undefined1 uStack_5;
  
  CSimpleTexture_ModulateVertexAlphaByParent(param_2);
  if ((*(int *)(param_1 + 0xf8) != 0) && (FontGlyph_SetColorIfArgOrError57(), (*(uint *)(param_1 + 0x120) & 0x100) != 0)
     ) {
    uVar1 = 0;
    _local_8 = CONCAT13((char)(((uint)*(byte *)(*(int *)(param_1 + 0x9c) + 200) *
                               (uint)*(byte *)(param_1 + 0x107)) / 0xff),
                        (int3)*(undefined4 *)(param_1 + 0x104));
    M2Model_CopyFirstDword(&local_8);
    HTEXTBLOCK_ApplyXYAndShadow(uVar1);
  }
  return;
}

