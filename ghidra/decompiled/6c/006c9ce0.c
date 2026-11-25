
undefined4 __fastcall Return1_IfNotOutsideAsciiLetters(ushort param_1)

{
  if (((param_1 < 0x41) || (0x5a < param_1)) && ((param_1 < 0x61 || (0x7a < param_1)))) {
    return 0;
  }
  return 1;
}

