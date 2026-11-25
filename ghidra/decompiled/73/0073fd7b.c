
undefined4 Crt_iscsymf(int param_1)

{
  uint uVar1;
  
  if (DAT_00831710 < 2) {
    uVar1 = *(ushort *)(PTR_DAT_0083171c + param_1 * 2) & 0x103;
  }
  else {
    uVar1 = Crt_IsCtypeMask(param_1,0x103);
  }
  if ((uVar1 == 0) && (param_1 != 0x5f)) {
    return 0;
  }
  return 1;
}

