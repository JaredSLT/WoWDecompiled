
void __fastcall CSimpleMovieFrame_ClearCaptions(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (-1 < *(int *)(param_1 + 0x3dc)) {
    if (*(int *)(param_1 + 0x330) != 0) {
      FrameScript_PushObjectCallHandler(param_1 + 0x330);
    }
    *(undefined4 *)(param_1 + 0x3dc) = 0xffffffff;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x3d0) != 0) {
    iVar1 = 0;
    do {
      SMem3_FreeLockedAlways1(*(undefined4 *)(iVar1 + 8 + *(int *)(param_1 + 0x3d4)),
                   s_E__build_buildWoW_ENGINE_Source__0087aab0,0x265,0);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (uVar2 < *(uint *)(param_1 + 0x3d0));
  }
  if (*(int *)(param_1 + 0x3d4) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3d4),s___AUMOVIECAPTION___0087aa64,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  return;
}

