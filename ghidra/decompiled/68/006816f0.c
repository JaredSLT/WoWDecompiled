
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall DepthBucket31_RelinkOff16c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = (int)ROUND(_DAT_00810174 *
                     ((_DAT_00c7cfb8 * *(float *)(param_1 + 0x5c) +
                       _DAT_00c7cfbc * *(float *)(param_1 + 0x60) +
                       _DAT_00c7cfc0 * *(float *)(param_1 + 100) + _DAT_00c7cfc4) -
                     *(float *)(param_1 + 0x68)) - _DAT_0086861c);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (0x1f < iVar2) {
    return;
  }
  piVar4 = (int *)((&DAT_00c7bd58)[iVar2 * 0x1b] + param_1);
  if (*(int *)((&DAT_00c7bd58)[iVar2 * 0x1b] + param_1) != 0) {
    piVar3 = (int *)RelLinkNext_Off16c(0xffffffff);
    *piVar3 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = (&DAT_00c7bd5c)[iVar2 * 0x1b];
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = param_1;
  (&DAT_00c7bd5c)[iVar2 * 0x1b] = piVar4;
  return;
}

