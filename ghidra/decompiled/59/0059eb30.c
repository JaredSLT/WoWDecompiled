
void CGxDeviceOpenGl_IndexRewriteLoadArb(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  ColonIndex_find_or_insert(param_1,param_2,param_3,param_4);
  if ((param_2 == 0) && (param_4 != 0)) {
    uVar1 = 0;
    do {
      if (*(int *)(param_1[uVar1] + 0x2c) != 0) {
        CGxDeviceOpenGl_RewriteArbParamC(param_1[uVar1]);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_4);
  }
  if (param_4 == 1) {
    if (param_2 == 0) {
      GfxShader_UploadArbProgramStore2c(*param_1);
    }
    else if (param_2 == 1) {
      CGxDeviceOpenGl_LoadArbFp1(*param_1);
      return;
    }
  }
  return;
}

