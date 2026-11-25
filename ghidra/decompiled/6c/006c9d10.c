
undefined4 __fastcall IsHangulJamoOrSyllable(ushort param_1)

{
  if ((((param_1 < 0x1100) || (0x11ff < param_1)) && ((param_1 < 0x3130 || (0x318f < param_1)))) &&
     ((param_1 < 0xac00 || (0xd7a3 < param_1)))) {
    return 0;
  }
  return 1;
}

