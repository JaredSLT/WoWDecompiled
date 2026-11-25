
int __fastcall Return_bb4f28_Minus1_IfByte_bb4f1c(uint param_1)

{
  if (DAT_00bb4aa8 <= param_1) {
    return 0;
  }
  if ((&DAT_00bb4f1c)[param_1 * 0x20] == '\0') {
    return 1;
  }
  return (&DAT_00bb4f28)[param_1 * 8] + -1;
}

