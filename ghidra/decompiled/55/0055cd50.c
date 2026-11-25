
void NPCText_DBCACHEHASH_NewNode(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x170,s___AUDBCACHEHASH___DBCache_VNPCTe_00855e0c,0xfffffffe,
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
    puVar5 = (undefined4 *)(param_3 + 0x38);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(param_3 + 0x164) = 0;
    *(undefined4 *)(param_3 + 0x168) = 0;
    uVar1 = param_3 + 0x164;
    *(uint *)uVar1 = uVar1;
    *(uint *)(param_3 + 0x168) = uVar1 | 1;
    *(undefined4 *)(param_3 + 0x160) = 0;
    puVar5 = (undefined4 *)(param_3 + 0x18);
    for (iVar3 = 0x50; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined1 *)(param_3 + 0x15c) = 0;
    *(undefined1 *)(param_3 + 0x16c) = 0;
    *(undefined1 *)(param_3 + 0x16d) = 0;
    piVar4 = (int *)(*param_1 + param_3);
  }
  iVar3 = *piVar4;
  if (iVar3 != 0) {
    uVar1 = piVar4[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar3;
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
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar4;
  param_1[2] = param_3;
  return;
}

