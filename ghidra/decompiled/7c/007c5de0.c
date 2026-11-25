
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall WalkSlide_ReturnIfFallExceeds78(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (((*(uint *)(param_1 + 0x40) & 0x2000) != 0) && (*(float *)(param_1 + 0xa0) != DAT_007ffd74)) {
    fVar1 = (float)*(uint *)(param_1 + 0x78) * _DAT_00801360;
    fVar2 = (float10)WalkSlide_ScaledFallSpeed();
    if ((float10)fVar1 < fVar2) {
      return 1;
    }
  }
  return 0;
}

