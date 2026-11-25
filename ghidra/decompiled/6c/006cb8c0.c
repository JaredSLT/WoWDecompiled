
void __fastcall FFXDeath_ReleaseShaderByFlag(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_008114c0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    CGxDevice_ReleaseShaderIfLive();
    *param_1 = &PTR_FUN_0081148c;
    return;
  }
  iVar1 = 2;
  do {
    CGxDevice_ReleaseShaderIfLive();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_0081148c;
  return;
}

