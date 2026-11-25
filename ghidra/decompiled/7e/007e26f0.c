
void __fastcall FT_ReleaseOutlineThenFreeFive(int param_1)

{
  if (param_1 != 0) {
    Outline_ReleaseBuffersThenFree();
    FT_Mem_FreeAndClearFive();
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    FT_Mem_FreeAndClear();
  }
  return;
}

