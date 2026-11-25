
undefined4 __fastcall CSimpleTop_OnLocaleUpdateRegions(undefined4 param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  
  pcVar1 = *(code **)(param_2 + 0x1130);
  CGxFont_RefreshScaleIfScreenChanged();
  uVar2 = *(uint *)(param_2 + 0xcc4);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
      uVar2 = *(uint *)(*(int *)(param_2 + 0xcbc) + uVar2 + 4)) {
    CSimpleFrame_UpdateRegions();
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return 1;
}

