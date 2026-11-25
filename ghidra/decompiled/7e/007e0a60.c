
void __fastcall FT_FreeSixAndMemIfArg2(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FT_FreeSixDwords_ReleaseFrameIf5();
    FT_Mem_FreeAndClear();
    return;
  }
  return;
}

