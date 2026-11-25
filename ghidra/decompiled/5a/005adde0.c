
undefined4 Log_RWhoIs_AccountsAndNames(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_7c [64];
  undefined1 local_3c [48];
  int local_c;
  int local_8;
  
  local_8 = 0;
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  if (local_8 == -1) {
    ConsoleClient_VWriteLineStack0c(s_RWhoIs_failed_0085dc58,3);
    return 1;
  }
  if (local_8 != 0) {
    if (0 < local_8) {
      local_c = local_8;
      do {
        iVar2 = 0;
        TheCStringReader(local_7c,0x40);
        ConsoleClient_VWriteLineStack08(s_Account___s_0085dc3c,local_7c);
        param_2 = 0;
        CDataStore_ReadU32(&param_2);
        local_8 = 0;
        CDataStore_ReadU32(&local_8);
        iVar1 = param_2;
        if (0 < param_2) {
          do {
            TheCStringReader(local_3c,0x30);
            ConsoleClient_VWriteLineStack0c(s__s_0085dc34,(iVar2 != local_8) - 1U & 4,local_3c);
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar1);
        }
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    return 1;
  }
  ConsoleClient_VWriteLineStack0c(s_Not_found_0085dc4c,4);
  return 1;
}

