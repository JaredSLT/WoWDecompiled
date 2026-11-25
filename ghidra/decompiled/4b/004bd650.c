
void PetInfo_SendGuidOpcode2ea(void)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (DAT_00b714b0 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x2ea);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
    local_10[2] = 0;
    TheSendFanIn();
    DAT_00b714b0 = 0;
    FrameScript_SignalEvent();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

