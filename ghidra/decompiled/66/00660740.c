
int SComp_Inflate113(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  
  Crt_chkstk_Probe();
  iVar1 = thunk_zlib_inflateInit2_122();
  if (iVar1 == 0) {
    iVar2 = zlib_inflate();
    if (iVar2 == 1) {
      *param_2 = local_28;
      iVar1 = zlib_inflateEnd();
    }
    else {
      zlib_inflateEnd();
      iVar1 = -5;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}

