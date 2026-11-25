
undefined4 * __thiscall
FFXDeath_SelectShaderCtor(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  
  FFXBox4_CtorCopyDwords(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_008114c0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 0x98) != 6) {
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x98) != 7) {
      iVar1 = thunk_CGxDevice_ReturnPtr23c();
      if (*(int *)(iVar1 + 0x98) != 8) {
        if (DAT_00ce89f8 != '\0') {
          param_1[0xc] = 1;
        }
        CGxDevice_LoadShaderIfPaths(s_Shaders_Pixel_FFXDeath_bls_0086f188,2);
        return param_1;
      }
    }
  }
  *(undefined1 *)(param_1 + 0xd) = 1;
  pcVar2 = s_Shaders_Pixel_FFXDeath_nvts_rect_0086f160;
  if (DAT_00ce89f8 == '\0') {
    pcVar2 = s_Shaders_Pixel_FFXDeath_nvts_2d_b_0086f13c;
  }
  CGxDevice_LoadShaderFlag1(pcVar2);
  return param_1;
}

