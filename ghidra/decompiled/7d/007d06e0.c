
void __fastcall FT_ReleaseA0FramesThenFreeAndClear1c(int param_1)

{
  FT_ReleaseA0FramesThenFree();
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

