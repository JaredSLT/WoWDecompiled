
void __fastcall FT_FreeNineThenClear12cAnd14(int param_1)

{
  if (param_1 != 0) {
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    *(undefined4 *)(param_1 + 300) = 0;
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

