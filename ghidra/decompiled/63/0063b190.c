
undefined4 gxWindow_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  DAT_00c4eb9c._3_1_ = iVar1 != 0;
  ConsoleClient_WriteLine();
  return 1;
}

