
void Player_SendAfkChatMessage(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 local_81c [2048];
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    param_1 = (char *)FrameScript_GetText(0);
  }
  if (DAT_00b6e5cc == 0) {
    pcVar2 = param_1;
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_81c,0x800,uVar1,pcVar2);
    ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    DAT_00b6e5cc = 1;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x95);
  CDataStore_AppendU32(0x14);
  CDataStore_AppendU32_SendChat(0);
  Store_Store_AppendBytesOrInvalidParam(param_1);
  local_10[2] = 0;
  TheSendFanIn();
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

