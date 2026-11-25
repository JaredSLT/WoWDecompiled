
void Player_C_SendChooseReward18e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x18e);
  CDataStore_Append8_SendIgnoredGuid(*param_1,param_1[1]);
  CDataStore_AppendU32(param_2);
  CDataStore_AppendU32(param_3);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

