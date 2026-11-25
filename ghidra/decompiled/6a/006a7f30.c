
void __fastcall WEntity_DtorReleaseM2UnlinkCap14(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar1 = param_1 + 0x5b;
  *param_1 = &PTR_FUN_00810a74;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[0x5c];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x5c];
    *piVar1 = 0;
    param_1[0x5c] = 0;
  }
  iVar2 = param_1[0x30];
  piVar1 = param_1 + 0x30;
  if (iVar2 != 0) {
    uVar3 = param_1[0x31];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x31];
    *piVar1 = 0;
    param_1[0x31] = 0;
  }
  iVar2 = param_1[0x2e];
  piVar1 = param_1 + 0x2e;
  if (iVar2 != 0) {
    uVar3 = param_1[0x2f];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x2f];
    *piVar1 = 0;
    param_1[0x2f] = 0;
  }
  *param_1 = &PTR_FUN_00810824;
  if (param_1[0x22] != 0) {
    WEntity_StorePair3bc(0,0);
    M2Model_Release();
  }
  piVar1 = param_1 + 0x20;
  while (((param_1[0x21] & 1) == 0 && (param_1[0x21] != 0))) {
    RelB_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)WENTITY_AdjustedLink(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x21];
    *piVar1 = 0;
    param_1[0x21] = 0;
  }
  SentinelListCap14_UnlinkDtor();
  return;
}

