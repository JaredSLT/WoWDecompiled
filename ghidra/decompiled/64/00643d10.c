
void TIMESTAMPSTRUCT_AllocAndLink(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x24,s___AUTIMESTAMPSTRUCT___00865960,0xfffffffe,param_3 | 8);
  if (iVar3 == 0) {
    iVar3 = 0;
    piVar4 = param_1 + 1;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    puVar1 = (undefined4 *)(iVar3 + 0x1c);
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *puVar1 = puVar1;
    *(uint *)(iVar3 + 0x20) = (uint)puVar1 | 1;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    piVar4 = (int *)(*param_1 + iVar3);
  }
  iVar6 = *piVar4;
  if (iVar6 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar6 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar6;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  piVar5 = param_1 + 1;
  *piVar4 = (int)piVar5;
  piVar4[1] = param_1[2];
  uVar2 = param_1[2];
  iVar6 = *param_1;
  if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
    if (iVar6 < 0) {
      iVar6 = (int)piVar5 - *(int *)(*piVar5 + 4);
    }
    *(int **)(uVar2 + iVar6) = piVar4;
    param_1[2] = iVar3;
    return;
  }
  *(int **)(uVar2 & 0xfffffffe) = piVar4;
  param_1[2] = iVar3;
  return;
}

