
int BZ2_CompressInitThenRun(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  int local_30;
  undefined4 local_2c;
  int local_20;
  int local_1c;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == 0)) ||
       ((param_5 < 1 || (9 < param_5)))) || ((param_6 < 0 || ((4 < param_6 || (param_7 < 0)))))) ||
     (0xfa < param_7)) {
    iVar1 = -2;
  }
  else {
    if (param_7 == 0) {
      param_7 = 0x1e;
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    iVar1 = BZ2_bzCompressInit_nblock_100000(&local_30,param_5,param_6,param_7);
    if (iVar1 == 0) {
      local_1c = *param_2;
      local_30 = param_3;
      local_20 = param_1;
      local_2c = param_4;
      iVar1 = BZ2_bzCompress_action_0_to_2(&local_30,2);
      if (iVar1 == 3) {
        BZ2_Step_2(&local_30);
        return -8;
      }
      if (iVar1 != 4) {
        BZ2_Step_2(&local_30);
        return iVar1;
      }
      *param_2 = *param_2 - local_1c;
      BZ2_Step_2(&local_30);
      return 0;
    }
  }
  return iVar1;
}

