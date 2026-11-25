
int __fastcall Zlib122_Uncompress(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_28;
  
  iVar1 = thunk_zlib_inflateInit2_122(0x38);
  if (iVar1 == 0) {
    iVar1 = zlib_inflate();
    if (iVar1 != 1) {
      zlib_inflateEnd();
      if ((iVar1 != 2) && ((iVar1 != -5 || (param_4 != 0)))) {
        return iVar1;
      }
      return -3;
    }
    *param_2 = local_28;
    iVar1 = zlib_inflateEnd();
  }
  return iVar1;
}

