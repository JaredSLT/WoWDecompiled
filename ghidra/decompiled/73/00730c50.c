
int __fastcall zlib_uncompress_122(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_28;
  
  iVar1 = zlib_deflateInit_122(s_1_2_2_008745f0,0x38);
  if (iVar1 == 0) {
    iVar1 = zlib_deflate();
    if (iVar1 != 1) {
      zlib_deflateEnd();
      if (iVar1 == 0) {
        return -5;
      }
      return iVar1;
    }
    *param_2 = local_28;
    iVar1 = zlib_deflateEnd();
  }
  return iVar1;
}

