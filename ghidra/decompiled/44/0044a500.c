
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxTex_LoadBlpOrSolidThenCloseFile(int param_1)

{
  int iVar1;
  
  iVar1 = CGxTex_LoadBlpDecodeAndAlloc();
  if (iVar1 == 0) {
    Texture_InitSolid();
  }
  SFile_CloseAndFreeFile(**(undefined4 **)(param_1 + 0x138));
  **(undefined4 **)(param_1 + 0x138) = 0;
  WorkList85670_WaitThenRequeue();
  *(undefined4 *)(param_1 + 0x138) = 0;
  if (*(int *)(param_1 + 0x13c) != 0) {
    _DAT_00b05d20 = _DAT_00b05d20 + -1;
    return;
  }
  DAT_00b05d1c = DAT_00b05d1c + -1;
  return;
}

