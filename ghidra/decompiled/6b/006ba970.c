
byte __fastcall ReturnFirstNibbleNotF_Field100_11c(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x100)) {
    do {
      if ((*(byte *)(*(int *)(param_1 + 0x11c) + iVar1) & 0xf) != 0xf) {
        return *(byte *)(*(int *)(param_1 + 0x11c) + iVar1) & 0xf;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x100));
  }
  return 0xf;
}

