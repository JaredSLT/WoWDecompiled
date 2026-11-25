
undefined4 __fastcall Return_Field1d8_If_Field1cc_Else_Field50(int param_1)

{
  if (*(int *)(param_1 + 0x1cc) != 0) {
    return *(undefined4 *)(param_1 + 0x1d8);
  }
  return *(undefined4 *)(param_1 + 0x50);
}

