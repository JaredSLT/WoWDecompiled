
void __fastcall FT_Zone210_FreeBlocksAndClear(int param_1)

{
  if (param_1 != 0) {
    FT_Zone210_FreeSubBlocks();
    *(undefined4 *)(param_1 + 0x210) = 0;
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    if (*(int *)(param_1 + 0x1e4) != 0) {
      FT_Mem_FreeAndStoreNull();
    }
    FT_Mem_FreeAndClear();
    *(undefined4 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

