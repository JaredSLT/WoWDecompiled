
void __fastcall FT_Stream_ExitFrame(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FT_Mem_FreeAndClear();
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

