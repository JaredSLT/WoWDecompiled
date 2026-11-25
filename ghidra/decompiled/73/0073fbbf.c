
uint isupper(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00831710) {
    uVar1 = Crt_IsCtypeMask(param_1,1);
    return uVar1;
  }
  return (byte)PTR_DAT_0083171c[param_1 * 2] & 1;
}

