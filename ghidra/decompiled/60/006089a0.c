
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Nameplate_OffsetDistSq(float *param_1)

{
  if ((DAT_00c4d994 & 1) == 0) {
    DAT_00c4d994 = DAT_00c4d994 | 1;
    _DAT_00c4da50 = 0.4;
    _DAT_00c4da54 = 0.3;
    Crt_AtexitMapOnexitResult(RetOnly_302);
  }
  return ((float10)param_1[1] - (float10)_DAT_00c4da54) *
         ((float10)param_1[1] - (float10)_DAT_00c4da54) +
         ((float10)*param_1 - (float10)_DAT_00c4da50) * ((float10)*param_1 - (float10)_DAT_00c4da50)
  ;
}

