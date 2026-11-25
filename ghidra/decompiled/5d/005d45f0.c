
void __fastcall NetClient_SendSetTradeGold(uint param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((param_1 != 0) && (param_1 <= DAT_00c4be70)) {
    param_1 = DAT_00c4be70 - param_1;
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x11f);
    CDataStore_AppendU32_SendChat(param_1);
    DAT_00c4bea8 = DAT_00c4bea8 + 1;
    local_10[2] = 0;
    DAT_00c4be70 = param_1;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

