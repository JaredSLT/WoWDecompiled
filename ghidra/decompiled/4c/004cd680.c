
void __fastcall AuctionHouse_SendListOwner259(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (DAT_00b7263c != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x259);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b725f8,DAT_00b725fc);
    CDataStore_AppendU32_SendChat(param_1);
    local_10[2] = 0;
    TheSendFanIn();
    DAT_00b7263c = 0;
    DAT_00b72650 = param_1;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

