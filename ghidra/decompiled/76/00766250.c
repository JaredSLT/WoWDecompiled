
undefined4 __fastcall CSimpleTop_ApplyScaleCall112c(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = *(code **)(param_2 + 0x112c);
  CSimpleTop_StoreFloatBlockScaledXY(param_1);
  DAT_00cf0bc8 = *(undefined4 *)(param_1 + 0x20);
  if (pcVar1 != (code *)0x0) {
    iVar2 = (*pcVar1)();
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}

