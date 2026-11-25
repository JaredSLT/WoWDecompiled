
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MulFloatRunAt_48_ByGlobalWhenFlag(int param_1,char param_2)

{
  float *pfVar1;
  int iVar2;
  
  if ((param_2 != '\0') && (iVar2 = 0, 0 < *(int *)(param_1 + 4))) {
    pfVar1 = (float *)(param_1 + 0x48);
    do {
      iVar2 = iVar2 + 1;
      *pfVar1 = *pfVar1 * _DAT_007ff9d0;
      pfVar1 = pfVar1 + 1;
    } while (iVar2 < *(int *)(param_1 + 4));
  }
  return;
}

