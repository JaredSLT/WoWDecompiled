
int DBCache_CreatureStats_C_AllocHashNode(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 100,s___AUDBCACHEHASH___DBCache_VCreat_00855a20,0xfffffffe,
                         param_3 | 8);
  if (param_3 == 0) {
    param_3 = 0;
    piVar4 = param_1 + 1;
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x28) = 0;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined4 *)(param_3 + 0x58) = 0;
    *(undefined4 *)(param_3 + 0x5c) = 0;
    uVar1 = param_3 + 0x58;
    *(uint *)uVar1 = uVar1;
    *(uint *)(param_3 + 0x5c) = uVar1 | 1;
    *(undefined4 *)(param_3 + 0x54) = 0;
    puVar5 = (undefined4 *)(param_3 + 0x18);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined1 *)(param_3 + 0x50) = 0;
    *(undefined1 *)(param_3 + 0x60) = 0;
    *(undefined1 *)(param_3 + 0x61) = 0;
    piVar4 = (int *)(*param_1 + param_3);
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)DBCache_CreatureStats_C_LinkNext(0xffffffff);
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  piVar2 = param_1 + 1;
  *piVar4 = (int)piVar2;
  piVar4[1] = param_1[2];
  uVar1 = param_1[2];
  iVar3 = *param_1;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar3 < 0) {
      iVar3 = (int)piVar2 - *(int *)(*piVar2 + 4);
    }
    *(int **)(uVar1 + iVar3) = piVar4;
    param_1[2] = param_3;
    return param_3;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar4;
  param_1[2] = param_3;
  return param_3;
}

