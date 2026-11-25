
void __fastcall FT_FreeSixDwords_ReleaseFrameIf5(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    if (param_1[5] != 0) {
      FT_Stream_ReleaseFrame();
    }
    FT_Mem_FreeAndClear();
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
  }
  return;
}

