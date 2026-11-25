
undefined4 * __thiscall
FFXGauss4_bls(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FFXBox4_CtorCopyDwords(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_00811498;
  param_1[0xc] = 0;
  if (DAT_00ce89f8 != '\0') {
    param_1[0xc] = 1;
  }
  CGxDevice_LoadShaderIfPaths(s_Shaders_Pixel_FFXGauss4_bls_0086f0d0,2);
  return param_1;
}

