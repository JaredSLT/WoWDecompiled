
int __fastcall CSimpleMovieFrame_OpenFmodStream(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = _FSOUND_Stream_Open_16
                    (*(undefined4 *)(param_1 + 0x3a8),0x8000,0,*(undefined4 *)(param_1 + 0x3ac));
  *(int *)(param_1 + 0x3b0) = iVar2;
  if (iVar2 != 0) {
    cVar1 = _FSOUND_Stream_SetEndCallback_12(iVar2,Code_558bec8b_19,param_1);
    if (cVar1 != '\0') {
      iVar2 = _FSOUND_Stream_Play_8(0,*(undefined4 *)(param_1 + 0x3b0));
      if (iVar2 != 0) {
        iVar3 = 1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  if (iVar3 == 0) {
    CSimpleMovieFrame_CloseAudio();
  }
  return iVar3;
}

