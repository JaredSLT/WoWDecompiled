
undefined4 StableInfo_SendGuidOpcode270(void)

{
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [6];
  
  if (DAT_00b72240 != 0 || DAT_00b72244 != 0) {
    local_24 = 0;
    local_20 = 0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0xffffffff;
    (*(code *)PTR_FUN_00803610)(&local_24,&local_20,local_1c);
    CDataStore_AppendU32(0x270);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
    local_1c[2] = 0;
    TheSendFanIn();
    if (local_1c[0] != -1) {
      (*(code *)PTR_FUN_00803614)(&local_24,&local_20,local_1c);
    }
    if (local_1c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
    }
  }
  return 0;
}

