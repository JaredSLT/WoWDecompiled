
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall Grid5x5_SampleHeightOrSentinel(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  fVar1 = _DAT_0080ff90 * param_2[1];
  Crt_RoundDoubleViaFrnd((double)(_DAT_0080ff90 * *param_2));
  iVar2 = TheTruncateItCalls();
  Crt_RoundDoubleViaFrnd((double)fVar1);
  iVar3 = TheTruncateItCalls();
  iVar2 = iVar2 - *(int *)(param_1 + 0x18);
  iVar3 = iVar3 - *(int *)(param_1 + 0x1c);
  if ((((-1 < iVar2) && (iVar2 < 5)) && (-1 < iVar3)) && (iVar3 < 5)) {
    fVar4 = (float10)Grid32_LookupOrFillHeightCell();
    return fVar4;
  }
  return (float10)DAT_0080ff70;
}

