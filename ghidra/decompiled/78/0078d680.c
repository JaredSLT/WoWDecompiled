
void __fastcall MovieFrame_DrawIfAdvance314(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x314) != 0) {
    cVar1 = CSimpleMovieFrame_AdvanceDecodeAndScript();
    if (cVar1 != '\0') {
      MovieFrame_OrthoDrawTableQuads();
      CGxDevice_CallVfunc68();
      return;
    }
  }
  return;
}

