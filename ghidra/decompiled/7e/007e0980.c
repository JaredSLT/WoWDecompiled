
void __fastcall FT_FreeFiveDwordSlotsAndNameBuf(int param_1)

{
  uint uVar1;
  
  FT_FreeSixDwords_ReleaseFrameIf5();
  FT_FreeSixDwords_ReleaseFrameIf5();
  FT_FreeSixDwords_ReleaseFrameIf5();
  FT_FreeSixDwords_ReleaseFrameIf5();
  FT_FreeSixDwords_ReleaseFrameIf5();
  uVar1 = 0;
  if (*(int *)(param_1 + 0x310) != 0) {
    do {
      FT_FreeSixAndMemIfArg2();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x310));
  }
  FT_FreeSixAndMemIfArg2();
  FT_ReleaseFrame8_ClearNameBuf();
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  return;
}

