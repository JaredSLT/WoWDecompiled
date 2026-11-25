
undefined4 __fastcall CSimpleFrame_HideClearD4(int *param_1)

{
  uint uVar1;
  
  if (param_1[0x35] != 0) {
    if (param_1[0x45] == 0) {
      CLayoutFrame_SetDeferBit2(1);
      if (param_1[0x2a] != 0) {
        CLayoutFrame_SetDeferBit2(1);
      }
    }
    param_1[0x35] = 0;
    CSimpleTop_UnlinkStrataAndInputs(param_1,0);
    uVar1 = param_1[0x6e];
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      CScriptRegion_UnlinkIfFieldC8();
    }
    uVar1 = param_1[0xc0];
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      (**(code **)(**(int **)(uVar1 + 8) + 0x84))();
    }
    (**(code **)(*param_1 + 0x34))();
  }
  return 1;
}

