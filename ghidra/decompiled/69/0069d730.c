
void __fastcall WENTITY_DtorReleaseM2(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = param_1 + 0x3f;
  *param_1 = &PTR_FUN_00810810;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[0x40];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x40];
    *piVar1 = 0;
    param_1[0x40] = 0;
  }
  *param_1 = &PTR_FUN_00810824;
  if (param_1[0x22] != 0) {
    WEntity_StorePair3bc(0,0);
    M2Model_Release();
  }
  piVar1 = param_1 + 0x20;
  while ((uVar3 = param_1[0x21], (uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar2 = *(int *)(param_1[0x1f] + uVar3);
    piVar4 = (int *)(param_1[0x1f] + uVar3);
    if (iVar2 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[0x21];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x21];
    *piVar1 = 0;
    param_1[0x21] = 0;
  }
  SentinelListCap14_UnlinkDtor();
  return;
}

