
undefined4 * __thiscall
FFXDeath_nvrc_bls(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FFXBox4_CtorCopyDwords(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_008114cc;
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_FFXDeath_nvrc_bls_0086f1a4);
  return param_1;
}

