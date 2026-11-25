
void CHARCODEDESC_AllocNode(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x70,s___AUCHARCODEDESC___0085f674,0xfffffffe,param_3 | 8);
  if (param_3 == 0) {
    param_3 = 0;
    piVar2 = param_1 + 1;
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined4 *)(param_3 + 0x28) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x30) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x34) = 0;
    CHARCODEDESC_ZeroSpanFields();
    piVar2 = (int *)(*param_1 + param_3);
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  piVar3 = param_1 + 1;
  *piVar2 = (int)piVar3;
  piVar2[1] = param_1[2];
  uVar1 = param_1[2];
  iVar4 = *param_1;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (int)piVar3 - *(int *)(*piVar3 + 4);
    }
    *(int **)(uVar1 + iVar4) = piVar2;
    param_1[2] = param_3;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar2;
  param_1[2] = param_3;
  return;
}

