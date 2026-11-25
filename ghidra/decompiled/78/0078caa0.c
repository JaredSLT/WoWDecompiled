
void __fastcall CSimpleMovieFrame_CloseAudio(int param_1)

{
  if (*(int *)(param_1 + 0x3b0) != 0) {
    _FSOUND_Stream_Stop_4(*(int *)(param_1 + 0x3b0));
    _FSOUND_Stream_Close_4(*(undefined4 *)(param_1 + 0x3b0));
    *(undefined4 *)(param_1 + 0x3b0) = 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3a8),s_E__build_buildWoW_ENGINE_Source__0087aab0,0x227,0);
    *(undefined4 *)(param_1 + 0x3a8) = 0;
  }
  return;
}

