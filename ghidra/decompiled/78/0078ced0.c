
void __fastcall CSimpleMovieFrame_StopAndPushScript(int param_1)

{
  if (*(int *)(param_1 + 0x314) != 0) {
    CSimpleMovieFrame_ShutdownDecoder();
    CSimpleMovieFrame_CloseAudio();
    CSimpleMovieFrame_ClearCaptions();
    *(undefined4 *)(param_1 + 0x318) = 0;
    *(undefined4 *)(param_1 + 0x314) = 0;
    StoreGlobalDrawGate();
    if (*(int *)(param_1 + 800) != 0) {
      FrameScript_PushObjectCallHandler(param_1 + 800);
    }
  }
  return;
}

