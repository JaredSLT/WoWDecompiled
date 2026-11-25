
void __fastcall FFXGauss4_ReleaseTwoShaders(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00811498;
  iVar1 = 2;
  do {
    CGxDevice_ReleaseShaderIfLive();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_0081148c;
  return;
}

