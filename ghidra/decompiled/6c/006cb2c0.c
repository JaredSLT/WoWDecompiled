
void __fastcall FFXGlowWave_ReleaseFourShaders(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_008114b4;
  iVar1 = 4;
  do {
    CGxDevice_ReleaseShaderIfLive();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  CGxDevice_DtorSwapVtableZeroOnLast();
  return;
}

