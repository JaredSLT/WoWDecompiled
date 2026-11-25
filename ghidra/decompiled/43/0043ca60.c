
undefined4 OsNet_SeqlockFn_CallCode1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined4 local_c;
  code *local_8;
  
  CopyPairUnderSeqlock38(&local_8,&local_c);
  if (local_8 != (code *)0x0) {
    if (param_4 == 0) {
      param_4 = extraout_ECX + 0x18;
    }
    uVar1 = (*local_8)(extraout_ECX,param_4,1,local_c,param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}

