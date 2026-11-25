
undefined4 OsNet_SeqlockFn_CallCode2(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined4 local_c;
  code *local_8;
  
  CopyPairUnderSeqlock38(&local_8,&local_c);
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(extraout_ECX,extraout_ECX + 0x18,2,local_c,0,0,&local_c);
    return uVar1;
  }
  return 0;
}

