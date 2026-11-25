
void SendAreaSpiritHealerQueue(void)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  Player_C_CorpseRangeCheck();
  if (DAT_00b4e330 != 0 || DAT_00b4e334 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x2e3);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b4e330,DAT_00b4e334);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
    }
  }
  return;
}

