
void GfxShader_UploadFlaggedConstsByMode(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_2[2];
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(*param_2 + uVar1 + 4)) {
    if ((*(int *)(uVar1 + 0x50) != 0) || (param_3 != 0)) {
      if (*(int *)(param_1 + 0x24) == 0) {
        GfxVp_UploadLocalParamsIfMode2(uVar1);
      }
      else if (*(int *)(param_1 + 0x24) == 1) {
        CGxDeviceOpenGl_UploadShaderConsts(uVar1);
      }
      *(undefined4 *)(uVar1 + 0x50) = 0;
    }
  }
  return;
}

