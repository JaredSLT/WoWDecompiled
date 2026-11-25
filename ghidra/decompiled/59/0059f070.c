
undefined4 CGxDeviceOpenGl_ReloadArbByKind24(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x24) == 0) {
    GfxShader_ReleaseKind0ByGlMode2d0(&param_1);
    Bls_LoadKindTableAndDispatch(&param_1,0,param_2,1);
    GfxShader_UploadArbProgramStore2c(param_1);
  }
  else if (*(int *)(param_1 + 0x24) == 1) {
    GfxShader_ReleaseKind1IfSlot2d4Is10(&param_1);
    Bls_LoadKindTableAndDispatch(&param_1,1,param_2,1);
    CGxDeviceOpenGl_LoadArbFp1(param_1);
    return 1;
  }
  return 1;
}

