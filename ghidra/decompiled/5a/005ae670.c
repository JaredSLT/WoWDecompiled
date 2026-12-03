
void NetClient_FinishTutorialSendOpcode69(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  TutorialTimer_FinishOrSend();
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x69);
  Store_Store_AppendBytesOrInvalidParam(param_1);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

