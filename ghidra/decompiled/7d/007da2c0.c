
void __fastcall FontFace_FreeOwned270(int param_1)

{
  ushort uVar1;
  
  if (*(char *)(param_1 + 0x270) != '\0') {
    if (*(int *)(param_1 + 0x1d0) == 0x20000) {
      FT_Mem_FreeAndClear();
      uVar1 = 0;
      *(undefined2 *)(param_1 + 0x274) = 0;
      if (*(short *)(param_1 + 0x276) != 0) {
        do {
          FT_Mem_FreeAndClear();
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(ushort *)(param_1 + 0x276));
      }
      FT_Mem_FreeAndClear();
      *(undefined2 *)(param_1 + 0x276) = 0;
    }
    else if (*(int *)(param_1 + 0x1d0) == 0x28000) {
      FT_Mem_FreeAndClear();
      *(undefined2 *)(param_1 + 0x274) = 0;
      *(undefined1 *)(param_1 + 0x270) = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x270) = 0;
  return;
}

