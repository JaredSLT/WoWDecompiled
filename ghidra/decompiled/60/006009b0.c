
undefined4 __fastcall MoveOpcode_WritesExtraDword(int param_1)

{
  if ((((((param_1 != 0xe3) && (param_1 != 0xe5)) && (param_1 != 0xe7)) &&
       ((param_1 != 0x2db && (param_1 != 0x2dd)))) &&
      ((param_1 != 0x2df && ((param_1 != 0xf6 && (param_1 != 0x2cf)))))) && (param_1 != 0x2d0)) {
    return 0;
  }
  return 1;
}

