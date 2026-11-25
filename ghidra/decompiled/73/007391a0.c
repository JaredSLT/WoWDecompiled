
int Bz2_bzwrite(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  BZ2_bzWrite_run_buf_5000(&param_3,param_1,param_2,param_3);
  if (param_3 == 0) {
    return iVar1;
  }
  return -1;
}

