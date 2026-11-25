
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LinkFloat3Bucket_c7bd50_OrReturnPast31(int param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = (int)ROUND(_DAT_00810174 *
                     (_DAT_00c7cfb8 * *param_2 +
                      _DAT_00c7cfc0 * param_2[2] + _DAT_00c7cfbc * param_2[1] + _DAT_00c7cfc4) -
                     _DAT_0086861c);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0x1f < iVar3) {
    return;
  }
  if (param_1 == 0) {
    piVar4 = &DAT_00c7bd50 + iVar3 * 0x1b;
  }
  else {
    piVar4 = (int *)((&DAT_00c7bd4c)[iVar3 * 0x1b] + param_1);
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
  iVar1 = (&DAT_00c7bd50)[iVar3 * 0x1b];
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = param_1;
  (&DAT_00c7bd50)[iVar3 * 0x1b] = piVar4;
  return;
}

