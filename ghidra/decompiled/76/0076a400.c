
void __thiscall CSimpleFrame_PropagateMask2000(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  CSimpleFrame_SetFlagMaskB4(0x2000,param_2);
  if (-1 < param_3) {
    CSimpleFrame_SetFlagMaskB4(0x4000,param_3);
  }
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      CSimpleFrame_OrLayerBit(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
  }
  uVar1 = *(uint *)(param_1 + 0x300);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    CSimpleFrame_PropagateMask2000(param_2,0xffffffff);
  }
  return;
}

