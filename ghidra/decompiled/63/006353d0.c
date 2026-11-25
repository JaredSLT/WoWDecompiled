
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall WalkSlide_AnyStrideZNearUnit(int param_1,uint param_2)

{
  float *pfVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    pfVar1 = (float *)(param_1 + 8);
    do {
      if (ABS(*pfVar1 - _DAT_007ff9d8) < _DAT_008026bc) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      pfVar1 = pfVar1 + 4;
    } while (uVar2 < param_2);
  }
  return 0;
}

