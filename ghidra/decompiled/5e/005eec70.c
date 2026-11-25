
void Player_C_SendPetitionBuy(undefined4 *param_1)

{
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
  CDataStore_AppendU32(0x1bd);
  CDataStore_Append8_SendIgnoredGuid(*param_1,param_1[1]);
  CDataStore_AppendGuidTwoCStr_Count4ef_ChatU32(&local_1c);
  local_10[2] = 0;
  TheSendFanIn();
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

