
void __fastcall CSimpleMovieFrame_ShutdownDecoder(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x338) != 0) {
    UnInitializeDivxDecoder(*(int *)(param_1 + 0x338));
    *(undefined4 *)(param_1 + 0x338) = 0;
    DAT_00cf511c = DAT_00cf511c + -1;
  }
  if (*(int *)(param_1 + 0x398) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x398),s_E__build_buildWoW_ENGINE_Source__0087aab0,0x1e5,0);
    *(undefined4 *)(param_1 + 0x398) = 0;
  }
  if (*(int *)(param_1 + 0x39c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x39c),s_E__build_buildWoW_ENGINE_Source__0087aab0,0x1ea,0);
    *(undefined4 *)(param_1 + 0x39c) = 0;
  }
  piVar1 = (int *)(param_1 + 0x350);
  iVar2 = 6;
  do {
    if (*piVar1 != 0) {
      CGxDevice_VtableBcIfPtr();
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

