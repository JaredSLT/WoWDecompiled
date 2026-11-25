
void GuildStats_DBCACHEHASH_NewNode(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x328,s___AUDBCACHEHASH___DBCache_VGuild_00855f78,0xfffffffe,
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
    *(undefined4 *)(param_3 + 0x31c) = 0;
    *(undefined4 *)(param_3 + 800) = 0;
    uVar1 = param_3 + 0x31c;
    *(uint *)uVar1 = uVar1;
    *(uint *)(param_3 + 800) = uVar1 | 1;
    *(undefined4 *)(param_3 + 0x318) = 0;
    puVar5 = (undefined4 *)(param_3 + 0x18);
    for (iVar3 = 0xbe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined1 *)(param_3 + 0x314) = 0;
    *(undefined1 *)(param_3 + 0x324) = 0;
    *(undefined1 *)(param_3 + 0x325) = 0;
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

