
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall MoveGap_7cMinus18PlusA0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(param_1 + 0x7c) - (float10)*(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0xa0) < _DAT_0081da70) {
    fVar1 = (float10)*(float *)(param_1 + 0xa0) * (float10)*(float *)(param_1 + 0xa0) *
            (float10)_DAT_0081da6c + fVar1;
  }
  if (fVar1 < (float10)DAT_007ffd74) {
    fVar1 = (float10)DAT_007ffd74;
  }
  return fVar1;
}

