
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall MoveLimit_EaseA0TowardCap(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  undefined4 local_8;
  
  if ((*(uint *)(param_1 + 0x40) & 0x20000000) == 0) {
    local_8 = DAT_0087d894;
  }
  else {
    local_8 = DAT_0087d898;
  }
  fVar1 = (float10)*(float *)(param_1 + 0xa0);
  if ((float10)local_8 < fVar1) {
    fVar1 = (float10)local_8;
  }
  fVar2 = (float10)param_2 * (float10)_DAT_0081da58 + fVar1;
  if (fVar2 < (float10)local_8 != (fVar2 == (float10)local_8)) {
    return ((float10)param_2 * (float10)_DAT_0081da60 + fVar1) * (float10)param_2;
  }
  fVar2 = ((float10)local_8 - fVar1) * (float10)_DAT_0080e020;
  return ((float10)param_2 - fVar2) * (float10)local_8 +
         ((float10)_DAT_0081da60 * fVar2 + fVar1) * fVar2;
}

