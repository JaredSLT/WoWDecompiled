
undefined1 __fastcall ChatLanguage_IsLatinLetter(ushort param_1)

{
  if (((((param_1 < 0x41) || (0x5a < param_1)) && ((param_1 < 0x61 || (0x7a < param_1)))) &&
      ((((param_1 < 0xc0 || (0xdd < param_1)) || (param_1 == 0xd7)) && (param_1 != 0xdf)))) &&
     (((param_1 < 0xe0 || (0xff < param_1)) || (param_1 == 0xf7)))) {
    return 0;
  }
  return 1;
}

