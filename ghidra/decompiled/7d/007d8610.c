
undefined4 __fastcall Charmap_FreeByCmapFormat(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    switch(*(undefined2 *)(param_2 + 4)) {
    case 0:
      FT_Mem_FreeAndClear();
      *(undefined1 *)(param_2 + 10) = 0;
      return 0;
    case 2:
      FT_Mem_FreeAndClear();
      FT_Mem_FreeAndClear();
      FT_Mem_FreeAndClear();
      *(undefined1 *)(param_2 + 10) = 0;
      return 0;
    case 4:
      FT_Mem_FreeAndClear();
      FT_Mem_FreeAndClear();
      *(undefined2 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 10) = 0;
      return 0;
    case 6:
      FT_Mem_FreeAndClear();
      *(undefined2 *)(param_2 + 0x12) = 0;
    }
    *(undefined1 *)(param_2 + 10) = 0;
  }
  return 0;
}

