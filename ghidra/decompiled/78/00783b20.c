
void __fastcall FrameScript_Teardown81cb28ListsAndListener(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_0081cb28;
  param_1[9] = &PTR_FUN_0081cb20;
  FrameScript_ReplaceMetaAt68(0);
  while (((param_1[0x1e] & 1) == 0 && (param_1[0x1e] != 0))) {
    CSimpleFontString_BindFontParent(0);
  }
  DAT_00cf4e78 = DAT_00cf4e78 + -1;
  piVar1 = param_1 + 0x1d;
  while ((uVar2 = param_1[0x1e], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar5 = (int *)(param_1[0x1c] + uVar2);
    if (*piVar5 != 0) {
      piVar4 = (int *)UntagOrShiftLinkWord4(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  if (*piVar1 != 0) {
    piVar5 = (int *)UntagOrShiftLinkWord4(0xffffffff);
    *piVar5 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x1e];
    *piVar1 = 0;
    param_1[0x1e] = 0;
  }
  param_1[9] = &PTR_FUN_0081c7a4;
  CSimpleFontString_BindFontParent(0);
  piVar1 = param_1 + 0xc;
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = param_1[0xd];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xd];
    *piVar1 = 0;
    param_1[0xd] = 0;
  }
  Field8_ReleaseThenSwapVtable();
  EventListener_Vtable811f4c_FreeOwnedRawseti();
  return;
}

