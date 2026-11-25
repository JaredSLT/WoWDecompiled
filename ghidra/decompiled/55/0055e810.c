
int NameCache_DBCACHEHASH_NewNode(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x188,s___AUDBCACHEHASH___DBCache_VNameC_00855ec8,0xfffffffe,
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
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x150) = 0;
    *(undefined4 *)(iVar2 + 0x154) = 0;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x178) = 0;
    *(undefined4 *)(iVar2 + 0x17c) = 0;
    uVar1 = iVar2 + 0x178;
    *(uint *)uVar1 = uVar1;
    *(uint *)(iVar2 + 0x17c) = uVar1 | 1;
    *(undefined4 *)(iVar2 + 0x174) = 0;
    puVar6 = (undefined4 *)(iVar2 + 0x20);
    for (iVar4 = 0x52; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(undefined1 *)(iVar2 + 0x170) = 0;
    *(undefined1 *)(iVar2 + 0x180) = 0;
    *(undefined1 *)(iVar2 + 0x181) = 0;
    piVar5 = (int *)(*param_1 + iVar2);
  }
  iVar4 = *piVar5;
  if (iVar4 != 0) {
    uVar1 = piVar5[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar4;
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

