
undefined4 gxFixLag_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  DAT_00c4eb9c._2_1_ = iVar1 != 0;
  ConsoleClient_WriteLine();
  return 1;
}

