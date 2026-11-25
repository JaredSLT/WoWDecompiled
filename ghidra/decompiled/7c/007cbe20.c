
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Tex4f8_ShowUvCellOrHidePast7(int param_1,uint param_2)

{
  float local_14;
  float local_10;
  float local_c;
  float fStack_8;
  
  if (7 < param_2) {
    *(undefined4 *)(*(int *)(param_1 + 0x4f8) + 0xc4) = 0;
    CScriptRegion_UnlinkIfFieldC8();
    return;
  }
  local_10 = (float)(param_2 & 3) * _DAT_008029b0;
  local_14 = (float)(param_2 >> 2) * _DAT_008029b0;
  fStack_8 = local_10 + _DAT_008029b0;
  local_c = local_14 + _DAT_008029b0;
  CSimpleTexture_ExpandRectToQuad(&local_14);
  *(undefined4 *)(*(int *)(param_1 + 0x4f8) + 0xc4) = 1;
  CScriptRegion_LinkIfC4AndParentD4();
  return;
}

