
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleTexture_HeightFromTexIfZero(int param_1)

{
  float10 fVar1;
  uint local_8;
  
  fVar1 = (float10)CLayoutFrame_GetHeight();
  if ((fVar1 == (float10)DAT_007ffd74) && (*(int *)(param_1 + 0xa8) != 0)) {
    TextureGetDimensions_Wait144(&local_8,1);
    fVar1 = (float10)GetScreenWidth_LoadAspectTimes075();
    GetScreenWidth_MulByScaleX((float)((float10)local_8 / (fVar1 * (float10)_DAT_007ffd68)));
  }
  return;
}

