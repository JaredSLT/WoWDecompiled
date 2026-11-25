
void __fastcall CSimpleHyperlinkedFrame_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_0081d5b0;
  param_1[9] = &PTR_FUN_0081d584;
  if (param_1[0x137] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x137],s_E__build_buildWoW_ENGINE_Source__0087cdb8,0x1b,0);
  }
  if (param_1[0x138] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x138],s_E__build_buildWoW_ENGINE_Source__0087cdb8,0x1c,0);
  }
  iVar2 = param_1[0x139];
  piVar1 = param_1 + 0x139;
  if (iVar2 != 0) {
    uVar3 = param_1[0x13a];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x13a];
    *piVar1 = 0;
    param_1[0x13a] = 0;
  }
  CSimpleButton_Destroy();
  return;
}

