
undefined4 Unit_C_Send2c9AppendTwoU32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  iVar1 = Unit_AppendMoveOrRejectAnimGuid(param_1,0x2c9,&local_1c,0,0);
  if (iVar1 == 0) {
    local_1c = &PTR_FUN_007ff9e4;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
    return 0;
  }
  CDataStore_AppendU32_SendChat(param_2);
  CDataStore_AppendU32_SetRawPos(param_3);
  local_10[2] = 0;
  TheSendFanIn();
  Unit_C_StampField130Plus500(param_1);
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return 1;
}

