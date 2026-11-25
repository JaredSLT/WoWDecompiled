
undefined1 __fastcall Byte_field10_or0_if_ge_256(int param_1,uint param_2)

{
  if (param_2 < 0x100) {
    return *(undefined1 *)(*(int *)(param_1 + 0x10) + param_2);
  }
  return 0;
}

