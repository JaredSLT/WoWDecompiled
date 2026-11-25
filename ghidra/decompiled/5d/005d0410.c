
void FACEDATA_AllocLink(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(param_2 + 0x2c,s___AUFACEDATA___0085f8b0,0xfffffffe,param_3 | 8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    piVar3 = param_1 + 1;
  }
  else {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[1] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    *puVar2 = &PTR_FUN_0080a91c;
    piVar3 = (int *)(*param_1 + (int)puVar2);
  }
  iVar5 = *piVar3;
  if (iVar5 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar5 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar5;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  piVar4 = param_1 + 1;
  *piVar3 = (int)piVar4;
  piVar3[1] = param_1[2];
  uVar1 = param_1[2];
  iVar5 = *param_1;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar5 < 0) {
      iVar5 = (int)piVar4 - *(int *)(*piVar4 + 4);
    }
    *(int **)(uVar1 + iVar5) = piVar3;
    param_1[2] = (int)puVar2;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar3;
  param_1[2] = (int)puVar2;
  return;
}

