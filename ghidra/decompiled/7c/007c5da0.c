
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall WalkSlide_ScaledFallSpeed(int param_1)

{
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    return (float10)*(float *)(param_1 + 0xa0) * (float10)_DAT_0081da5c;
  }
  return (float10)DAT_007ffd74;
}

