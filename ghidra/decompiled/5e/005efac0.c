
void Send_UpdateGMTicket_Opcode207(undefined4 param_1,undefined4 param_2)

{
  char local_7ec [2000];
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  SStr_CopyCapped(local_7ec,param_2,2000);
  if (local_7ec[0] == '\0') {
    Player_C_FormatIndexedMessage(0x157);
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x207);
  CDataStore_AppendU8(param_1);
  Store_Store_AppendBytesOrInvalidParam(local_7ec);
  local_10[2] = 0;
  TheSendFanIn();
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

