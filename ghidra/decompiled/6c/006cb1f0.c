
undefined4 * __thiscall
FFXGlowWave_bls(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FFXGlowWave_CtorSharedTex(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_008114b4;
  param_1[0xc] = 0;
  if (DAT_00ce89f8 != '\0') {
    param_1[0xc] = 1;
  }
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 0x4c) == 0) {
    param_1[0xc] = param_1[0xc] + 2;
  }
  CGxDevice_LoadShaderIfPaths(s_Shaders_Pixel_FFXGlowWave_bls_0086f11c,4);
  uVar2 = GxList_FindByNameAt44OrZero();
  param_1[0x11] = uVar2;
  uVar2 = GxList_FindByNameAt44OrZero();
  param_1[0x12] = uVar2;
  return param_1;
}

