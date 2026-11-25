
undefined4 __fastcall luaO_str2d(byte *param_1,double *param_2)

{
  uint uVar1;
  float10 fVar2;
  byte *local_8;
  
  fVar2 = (float10)Crt_strtod(param_1,&local_8);
  if (local_8 == param_1) {
    return 0;
  }
  while( true ) {
    if (DAT_00831710 < 2) {
      uVar1 = (byte)PTR_DAT_0083171c[(uint)*local_8 * 2] & 8;
    }
    else {
      uVar1 = Crt_IsCtypeMask(*local_8,8);
    }
    if (uVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  if (*local_8 == 0) {
    *param_2 = (double)fVar2;
    return 1;
  }
  return 0;
}

