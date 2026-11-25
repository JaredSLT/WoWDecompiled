
void InspectHonor_SendGuid2d6Once(void)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (((DAT_00b71fc8 == 0) && (DAT_00b71fcc == 0)) && (DAT_00b71fc0 != 0 || DAT_00b71fc4 != 0)) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x2d6);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b71fc0,DAT_00b71fc4);
    local_10[2] = 0;
    TheSendFanIn();
    DAT_00b71fcc = 1;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

