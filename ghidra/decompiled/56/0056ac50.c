
int WardenCachedModule_AllocHashNode(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x50,s___AUDBCACHEHASH___DBCache_VWarde_00856398,0xfffffffe,
                       param_3 | 8);
  if (iVar2 == 0) {
    iVar2 = 0;
    piVar5 = param_1 + 1;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    WardenCachedModule_ZeroTwoLinks();
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    uVar1 = iVar2 + 0x44;
    *(uint *)uVar1 = uVar1;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(uint *)(iVar2 + 0x48) = uVar1 | 1;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    *(undefined1 *)(iVar2 + 0x4c) = 0;
    *(undefined1 *)(iVar2 + 0x4d) = 0;
    piVar5 = (int *)(*param_1 + iVar2);
  }
  if (*piVar5 != 0) {
    piVar3 = (int *)WardenCachedModule_ResolveExplicitLink(0xffffffff);
    *piVar3 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  piVar3 = param_1 + 1;
  *piVar5 = (int)piVar3;
  piVar5[1] = param_1[2];
  iVar4 = *param_1;
  uVar1 = param_1[2];
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (int)piVar3 - *(int *)(*piVar3 + 4);
    }
    *(int **)(uVar1 + iVar4) = piVar5;
    param_1[2] = iVar2;
    return iVar2;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar5;
  param_1[2] = iVar2;
  return iVar2;
}

