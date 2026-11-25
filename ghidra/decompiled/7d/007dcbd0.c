
void __fastcall RasterPool_FreeThreeIfDeadbeef(int param_1)

{
  if (*(int *)(param_1 + 0xc) == -0x21524111) {
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

