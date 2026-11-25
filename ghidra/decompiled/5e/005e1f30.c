
void __fastcall
Player_C_SendBuyItemInSlot(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x1a3);
  CDataStore_Append8_SendIgnoredGuid(param_3,param_4);
  CDataStore_AppendU32_SendChat(param_1);
  CDataStore_Append8_SendIgnoredGuid(param_5,param_6);
  CDataStore_AppendU8(param_7);
  CDataStore_AppendU8(param_2);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

