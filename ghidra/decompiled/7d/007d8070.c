
void __fastcall FontFace_FreeSlots21a(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = 0;
    if (0 < *(short *)(param_1 + 0x21a)) {
      do {
        FT_Mem_FreeAndClear();
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(short *)(param_1 + 0x21a));
    }
    FT_Mem_FreeAndClear();
    *(undefined2 *)(param_1 + 0x21a) = 0;
  }
  return;
}

