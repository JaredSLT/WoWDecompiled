
int __fastcall zlib_compress_122(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  
  iVar1 = zlib_deflateInit_122(s_1_2_2_008745f0,0x38);
  if (iVar1 == 0) {
    iVar2 = zlib_deflate();
    if (iVar2 == 1) {
      *param_2 = local_28;
      iVar1 = zlib_deflateEnd();
    }
    else {
      zlib_deflateEnd();
      iVar1 = -5;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}

