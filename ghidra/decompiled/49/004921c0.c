
void Player_C_SendAreaSpiritQuery(int param_1,int param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((DAT_00b4e330 != param_1) || (DAT_00b4e334 != param_2)) {
    DAT_00b4e334 = param_2;
    DAT_00b4e330 = param_1;
    if (DAT_00b4e338 != 0) {
      Spell_C_SendCancelAura();
    }
    DAT_00b4e338 = 0;
    if (DAT_00b4e330 != 0 || DAT_00b4e334 != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x2e2);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b4e330,DAT_00b4e334);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
  }
  return;
}

