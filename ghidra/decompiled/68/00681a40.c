
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Store78_LinkBucket_c7bda0_OrReturnPast31(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  *(float *)(param_1 + 0x78) =
       (_DAT_00c7bcb0 * *(float *)(param_1 + 0x5c) +
        _DAT_00c7bcb8 * *(float *)(param_1 + 100) + _DAT_00c7bcb4 * *(float *)(param_1 + 0x60) +
       _DAT_00c7bcbc) - *(float *)(param_1 + 0x68);
  iVar2 = (int)ROUND(_DAT_00810174 *
                     ((_DAT_00c7cfb8 * *(float *)(param_1 + 0x5c) +
                       _DAT_00c7cfc0 * *(float *)(param_1 + 100) +
                       _DAT_00c7cfbc * *(float *)(param_1 + 0x60) + _DAT_00c7cfc4) -
                     *(float *)(param_1 + 0x68)) - _DAT_0086861c);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (0x1f < iVar2) {
    return;
  }
  piVar3 = (int *)((&DAT_00c7bda0)[iVar2 * 0x1b] + param_1);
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
  piVar4 = &DAT_00c7bda4 + iVar2 * 0x1b;
  *piVar3 = (int)piVar4;
  piVar3[1] = (&DAT_00c7bda8)[iVar2 * 0x1b];
  uVar1 = (&DAT_00c7bda8)[iVar2 * 0x1b];
  iVar5 = (&DAT_00c7bda0)[iVar2 * 0x1b];
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar5 < 0) {
      iVar5 = (int)piVar4 - *(int *)(*piVar4 + 4);
    }
    *(int **)(uVar1 + iVar5) = piVar3;
    (&DAT_00c7bda8)[iVar2 * 0x1b] = param_1;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar3;
  (&DAT_00c7bda8)[iVar2 * 0x1b] = param_1;
  return;
}

