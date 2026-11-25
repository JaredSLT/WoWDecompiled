
undefined4 Console_SetLogRangeStart(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if ((-1 < iVar1) && (iVar1 < 4)) {
    Console_StoreLogRangeStartClampEnd();
    Console_DescribeLogLevelRange();
    return 1;
  }
  ConsoleClient_VWriteLineStack0c(s__i_is_not_valid__valid_values_ar_0082eaa0,0,iVar1,3);
  return 0;
}

