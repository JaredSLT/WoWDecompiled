
undefined4 __fastcall Return_DAT_0080d7a0_Stride14_IfBelow1f_Else0(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x1f)) {
    return *(undefined4 *)(&DAT_0080d7a0 + param_1 * 0x14);
  }
  return 0;
}

