
void Player_C_SendResurrectResponse(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (DAT_00c4d760 != 0 || DAT_00c4d764 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x15c);
    CDataStore_Append8_SendIgnoredGuid(DAT_00c4d760,DAT_00c4d764);
    CDataStore_AppendU8(param_1);
    local_10[2] = 0;
    TheSendFanIn();
    DAT_00c4d760 = 0;
    DAT_00c4d764 = 0;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
    }
  }
  return;
}

