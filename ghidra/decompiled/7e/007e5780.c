
float10 __fastcall Pick_CoverageOrCamRayFloat(int param_1)

{
  float10 fVar1;
  
  if (((DAT_00ce8c34 != 0) && (*(int *)(param_1 + 8) != 0)) && (*(char *)(param_1 + 0x1b) != '\0'))
  {
    if ((*(int *)(param_1 + 4) != 0) && (*(int *)(DAT_00c7f31c + 0x28) != 0)) {
      fVar1 = (float10)ScreenQuad_CoverageFraction();
      return fVar1;
    }
    fVar1 = (float10)CamRay_PickTerrainOrGuidFloat();
    return fVar1;
  }
  return (float10)DAT_007ffd74;
}

