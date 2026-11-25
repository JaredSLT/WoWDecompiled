
int CLightList_AllocExtraAndLink(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x24,s___AUCLightList___0085f428,0xfffffffe,param_3 | 8);
  if (param_3 == 0) {
    param_3 = 0;
    piVar5 = param_1 + 1;
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    puVar1 = (undefined4 *)(param_3 + 0x1c);
    *puVar1 = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *puVar1 = puVar1;
    *(undefined4 *)(param_3 + 0x18) = 0x14;
    *(uint *)(param_3 + 0x20) = (uint)puVar1 | 1;
    piVar5 = (int *)(*param_1 + param_3);
  }
  if (*piVar5 != 0) {
    piVar3 = (int *)CLightList_LinkNextOrMasked(0xffffffff);
    *piVar3 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  piVar3 = param_1 + 1;
  *piVar5 = (int)piVar3;
  piVar5[1] = param_1[2];
  uVar2 = param_1[2];
  iVar4 = *param_1;
  if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (int)piVar3 - *(int *)(*piVar3 + 4);
    }
    *(int **)(uVar2 + iVar4) = piVar5;
    param_1[2] = param_3;
    return param_3;
  }
  *(int **)(uVar2 & 0xfffffffe) = piVar5;
  param_1[2] = param_3;
  return param_3;
}

