
void __fastcall FontFace_FreeNameCounts(int param_1)

{
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  *(undefined2 *)(param_1 + 0x15e) = 0;
  *(undefined2 *)(param_1 + 0x15c) = 0;
  *(undefined2 *)(param_1 + 0x160) = 0;
  return;
}

