
undefined4 __fastcall
CMap_SafeRead_RetryTen(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = 10;
  do {
    iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_3,param_4,0,0,0);
    if (iVar1 != 0) {
      return 1;
    }
    RetOnly_37(s_CMap__SafeRead___failed__s_0086a5e8,param_1);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return 0;
}

