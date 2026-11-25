
void CACHEENTRY_AllocAndLink(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 200,s___AVCACHEENTRY___00838f34,0xfffffffe,param_3 | 8);
  if (param_3 == 0) {
    param_3 = 0;
    piVar3 = param_1 + 1;
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 2;
    *(undefined4 *)(param_3 + 0x28) = 0;
    *(undefined4 *)(param_3 + 0x2c) = 1;
    *(undefined4 *)(param_3 + 0x30) = 0;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined1 *)(param_3 + 0x38) = 0;
    *(undefined4 *)(param_3 + 0xbc) = 0;
    *(undefined4 *)(param_3 + 0xb8) = 0;
    *(undefined4 *)(param_3 + 0xc4) = 0;
    piVar3 = (int *)(*param_1 + param_3);
  }
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar4;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  piVar2 = param_1 + 1;
  *piVar3 = (int)piVar2;
  piVar3[1] = param_1[2];
  uVar1 = param_1[2];
  iVar4 = *param_1;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (int)piVar2 - *(int *)(*piVar2 + 4);
    }
    *(int **)(uVar1 + iVar4) = piVar3;
    param_1[2] = param_3;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar3;
  param_1[2] = param_3;
  return;
}

