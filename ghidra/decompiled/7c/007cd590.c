
void __fastcall Outline_ReleaseBuffers(int param_1)

{
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  Outline_ZeroCountsAndCopy();
  return;
}

