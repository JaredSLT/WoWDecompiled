
int BZ2_bzBuffToBuffDecompress(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  int local_30;
  undefined4 local_2c;
  int local_20;
  int local_1c;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == 0)) ||
     (((param_5 != 0 && (param_5 != 1)) || ((param_6 < 0 || (4 < param_6)))))) {
    iVar1 = -2;
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    iVar1 = BZ2_bzDecompressInit(&local_30,param_6,param_5);
    if (iVar1 == 0) {
      local_1c = *param_2;
      local_30 = param_3;
      local_20 = param_1;
      local_2c = param_4;
      iVar1 = BZ2_bzDecompress(&local_30);
      if (iVar1 != 0) {
        if (iVar1 != 4) {
          zlib_stream_release_state(&local_30);
          return iVar1;
        }
        *param_2 = *param_2 - local_1c;
        zlib_stream_release_state(&local_30);
        return 0;
      }
      if (local_1c != 0) {
        zlib_stream_release_state(&local_30);
        return -7;
      }
      zlib_stream_release_state(&local_30);
      return -8;
    }
  }
  return iVar1;
}

