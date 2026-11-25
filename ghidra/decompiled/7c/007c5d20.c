
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall MoveLimit_StepA0TowardCap(int param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = DAT_0087d894;
  if ((*(uint *)(param_1 + 0x40) & 0x20000000) != 0) {
    fVar1 = DAT_0087d898;
  }
  fVar2 = (float10)fVar1;
  fVar3 = (float10)*(float *)(param_1 + 0xa0);
  if (fVar2 < (float10)*(float *)(param_1 + 0xa0)) {
    fVar3 = fVar2;
  }
  fVar1 = (float)((float10)param_2 * (float10)_DAT_0081da58 + fVar3);
  if ((float10)fVar1 <= fVar2) {
    fVar2 = (float10)fVar1;
  }
  return fVar2;
}

