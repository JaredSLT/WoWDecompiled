
undefined4 __fastcall thunk_Return1_If_Ushort_In_4e00_3400_or_f900(ushort param_1)

{
  if ((((param_1 < 0x4e00) || (0x9fff < param_1)) && ((param_1 < 0x3400 || (0x4dff < param_1)))) &&
     ((param_1 < 0xf900 || (0xfaff < param_1)))) {
    return 0;
  }
  return 1;
}

