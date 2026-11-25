
void Player_C_SendActivateTaxiExpress(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x312);
  CDataStore_Append8_SendIgnoredGuid(param_1,param_2);
  CDataStore_AppendU32(param_5);
  CDataStore_AppendU32(param_4);
  iVar1 = 0;
  if (0 < param_4) {
    do {
      CDataStore_AppendU32_SendChat(*(undefined4 *)(param_3 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

