
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SkipIf_c7b748_LinkBucket_c7bd64_Store78(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 != DAT_00c7b748) {
    *(float *)(param_1 + 0x78) =
         (_DAT_00c7bcb0 * *(float *)(param_1 + 0x5c) +
          _DAT_00c7bcb8 * *(float *)(param_1 + 100) + _DAT_00c7bcb4 * *(float *)(param_1 + 0x60) +
         _DAT_00c7bcbc) - *(float *)(param_1 + 0x68);
    iVar3 = (int)ROUND(_DAT_00810174 *
                       ((_DAT_00c7cfb8 * *(float *)(param_1 + 0x5c) +
                         _DAT_00c7cfc0 * *(float *)(param_1 + 100) +
                         _DAT_00c7cfbc * *(float *)(param_1 + 0x60) + _DAT_00c7cfc4) -
                       *(float *)(param_1 + 0x68)) - _DAT_0086861c);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (0x1f < iVar3) {
      return;
    }
    piVar4 = (int *)((&DAT_00c7bd64)[iVar3 * 0x1b] + param_1);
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
    iVar1 = (&DAT_00c7bd68)[iVar3 * 0x1b];
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = param_1;
    (&DAT_00c7bd68)[iVar3 * 0x1b] = piVar4;
  }
  return;
}

