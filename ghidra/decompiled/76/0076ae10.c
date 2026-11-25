
undefined4 __fastcall CSimpleFrame_ShowSetD4(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1[0x34] != 0) && ((param_1[0x27] == 0 || (*(int *)(param_1[0x27] + 0xd4) != 0)))) {
    if (param_1[0x35] == 0) {
      if (param_1[0x45] == 0) {
        CLayoutFrame_SetDeferBit2(0);
        if (param_1[0x2a] != 0) {
          CLayoutFrame_SetDeferBit2(0);
        }
      }
      param_1[0x35] = 1;
      CSimpleTop_LinkStrataFrame(param_1,0);
      uVar2 = param_1[0x6e];
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = 0;
      }
      for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
        CScriptRegion_LinkIfC4AndParentD4();
      }
      uVar2 = param_1[0xc0];
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = 0;
      }
      for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
        (**(code **)(**(int **)(uVar2 + 8) + 0x88))();
      }
      if ((*(byte *)(param_1 + 0x2d) & 1) != 0) {
        thunk_CSimpleTop_OccludeStrataAndRaise();
      }
      (**(code **)(*param_1 + 0x30))();
    }
    uVar1 = 1;
  }
  return uVar1;
}

