
undefined4 __fastcall Console_StoreLogRangeIfValid(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_EAX;
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = (byte)((uint)param_2 >> 8);
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '0');
  pbVar1 = (byte *)(iVar2 + 1);
  *pbVar1 = *pbVar1 + (char)param_2;
  *pbVar1 = *pbVar1 ^ (byte)pbVar1;
  *pbVar1 = *pbVar1 & bVar3;
  pbVar1 = (byte *)(iVar2 + 2);
  *pbVar1 = *pbVar1 + bVar3;
  *pbVar1 = *pbVar1 ^ (byte)pbVar1;
  iVar2 = SStr_AtoiSigned(param_3);
  if ((-1 < iVar2) && (iVar2 < 4)) {
    Console_StoreLogRangeEndClampStart();
    Console_DescribeLogLevelRange();
    return 1;
  }
  ConsoleClient_VWriteLineStack0c(s__i_is_not_valid__valid_values_ar_0082eaa0,0,iVar2,3);
  return 0;
}

