
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFontString_RectDeltaOrLayout(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  
  CLayoutFrame_DirtyList34(param_2);
  if (((*(int *)(param_1 + 0xd4) == 0) ||
      (_DAT_0080c5c8 <=
       ABS((param_2[3] - param_2[1]) - (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x44)))))
     || (_DAT_0080c5c8 <=
         ABS((param_2[2] - *param_2) - (*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x40)))))
  {
    CSimpleFontString_RebuildTextBlock();
  }
  else {
    HText_StoreDividedXYThenCall();
    iVar1 = CLayoutFrame_RectLeftSentinels();
    iVar2 = CLayoutFrame_RectLeftSentinels();
    if (iVar2 != iVar1) {
      CSimpleFrame_OrLayerBitIfC8();
      return;
    }
  }
  return;
}

