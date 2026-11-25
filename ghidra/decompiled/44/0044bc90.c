
int CTextureHash_AllocExtra(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x20,s___AUCTextureHash___008354d0,0xfffffffe,param_3 | 8);
  if (iVar2 == 0) {
    iVar2 = 0;
    piVar4 = param_1 + 1;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    piVar4 = (int *)(*param_1 + iVar2);
  }
  iVar3 = *piVar4;
  if (iVar3 != 0) {
    uVar1 = piVar4[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  piVar5 = param_1 + 1;
  *piVar4 = (int)piVar5;
  piVar4[1] = param_1[2];
  uVar1 = param_1[2];
  iVar3 = *param_1;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar3 < 0) {
      iVar3 = (int)piVar5 - *(int *)(*piVar5 + 4);
    }
    *(int **)(uVar1 + iVar3) = piVar4;
    param_1[2] = iVar2;
    return iVar2;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar4;
  param_1[2] = iVar2;
  return iVar2;
}

