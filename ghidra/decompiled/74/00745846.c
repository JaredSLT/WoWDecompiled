
uint Crt_MapHexDigitChar(uint param_1)

{
  uint uVar1;
  
  if (DAT_00831710 < 2) {
    uVar1 = (byte)PTR_DAT_0083171c[param_1 * 2] & 4;
  }
  else {
    uVar1 = Crt_IsCtypeMask(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}

