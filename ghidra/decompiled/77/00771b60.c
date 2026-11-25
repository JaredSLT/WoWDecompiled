
undefined4 __fastcall CSimpleFontString_IsLatinVowel(ushort param_1)

{
  switch(param_1) {
  case 0x41:
  case 0x45:
  case 0x49:
  case 0x4f:
  case 0x55:
  case 0x61:
  case 0x65:
  case 0x69:
  case 0x6f:
  case 0x75:
    break;
  default:
    if (((((((param_1 < 0xc0) || (0xc6 < param_1)) && ((param_1 < 200 || (0xcf < param_1)))) &&
          ((param_1 < 0xd2 || (0xd6 < param_1)))) && ((param_1 < 0xd8 || (0xdc < param_1)))) &&
        ((((param_1 < 0xe0 || (0xe6 < param_1)) && ((param_1 < 0xe8 || (0xef < param_1)))) &&
         ((param_1 < 0xf2 || (0xf6 < param_1)))))) && ((param_1 < 0xf8 || (0xfc < param_1)))) {
      return 0;
    }
  }
  return 1;
}

