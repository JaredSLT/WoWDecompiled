
undefined4 * __thiscall WENTITY_BaseScalarDeletingDtor(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_00810824;
  if (param_1[0x22] != 0) {
    WEntity_StorePair3bc(0,0);
    M2Model_Release();
  }
  piVar1 = param_1 + 0x20;
  while ((uVar2 = param_1[0x21], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar5 = (int *)(param_1[0x1f] + uVar2);
    if (*piVar5 != 0) {
      piVar4 = (int *)WENTITY_AdjustedLink(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = param_1[0x21];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x21];
    *piVar1 = 0;
    param_1[0x21] = 0;
  }
  SentinelListCap14_UnlinkDtor();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

