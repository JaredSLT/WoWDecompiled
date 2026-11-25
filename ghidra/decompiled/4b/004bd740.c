
void PetInfo_SendAbandon176AndStable26f(void)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [3];
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Player_C_CheckActionMode();
  if (iVar1 != 0) {
    local_30 = 0;
    local_2c = 0;
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[2] = 0xffffffff;
    CDataStore_AppendU32(0x176);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
    local_28[2] = 0;
    TheSendFanIn();
    if (DAT_00b72240 != 0 || DAT_00b72244 != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      local_1c = &PTR_FUN_007ff9e4;
      CDataStore_AppendU32(0x26f);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
      local_10[2] = 0;
      TheSendFanIn();
      local_1c = &PTR_FUN_007ff9e4;
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
    if (local_28[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_30,&local_2c,local_28,&PTR_FUN_007ff9e4);
    }
  }
  return;
}

