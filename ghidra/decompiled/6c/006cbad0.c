
void __fastcall FFXDeath_nvrc_ReleaseOneShader(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008114cc;
  CGxDevice_ReleaseShaderIfLive();
  *param_1 = &PTR_FUN_0081148c;
  return;
}

