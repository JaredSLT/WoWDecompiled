
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LinkFloat3SlotBucket_c7bd74_OrReturnPast31(int param_1,int param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = (int)ROUND(_DAT_00810174 *
                     (_DAT_00c7cfb8 * *param_3 +
                      _DAT_00c7cfc0 * param_3[2] + _DAT_00c7cfbc * param_3[1] + _DAT_00c7cfc4) -
                     _DAT_0086861c);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0x1f < iVar3) {
    return;
  }
  iVar3 = (param_2 + iVar3 * 9) * 0xc;
  if (param_1 == 0) {
    piVar4 = (int *)(&DAT_00c7bd74 + iVar3);
  }
  else {
    piVar4 = (int *)(*(int *)(&DAT_00c7bd70 + iVar3) + param_1);
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = *(int *)(&DAT_00c7bd74 + iVar3);
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = param_1;
  *(int **)(&DAT_00c7bd74 + iVar3) = piVar4;
  return;
}

