
void __fastcall Gossip_SelectOptionOrEnterCode(uint param_1,int param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  if ((((DAT_00bbb670 == 0) && (-1 < (int)param_1)) && (param_1 < 0x10)) &&
     ((&DAT_00bbc690)[param_1 * 0x203] != -1)) {
    local_14[3] = param_2;
    if ((((&DAT_00bbc694)[param_1 * 0x80c] & 1) != 0) && (param_2 == 0)) {
      FrameScript_SignalEventArgs(0x12a,&DAT_00835154,param_1 + 1);
      return;
    }
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x17c);
    CDataStore_Append8_SendIgnoredGuid(DAT_00bc3f58,DAT_00bc3f5c);
    CDataStore_AppendU32((&DAT_00bbc690)[param_1 * 0x203]);
    if (((&DAT_00bbc694)[param_1 * 0x80c] & 1) != 0) {
      Store_Store_AppendBytesOrInvalidParam(local_14[3]);
    }
    local_14[2] = 0;
    TheSendFanIn();
    TextSlotTables_ClearIdFields();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return;
}

