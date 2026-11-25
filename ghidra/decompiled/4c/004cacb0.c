
undefined4 StableInfo_OnOpcode273(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  TheByteReader((int)&param_2 + 3);
  switch(param_2._3_1_) {
  case 1:
    Player_C_FormatIndexedMessage(0x25);
    return 1;
  case 10:
    DAT_00b7224c = DAT_00b7224c + 1;
  case 8:
  case 9:
    if (DAT_00b72240 != 0 || DAT_00b72244 != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x26f);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
        return 1;
      }
    }
    break;
  case 0xb:
    FrameScript_SignalEvent();
  }
  return 1;
}

