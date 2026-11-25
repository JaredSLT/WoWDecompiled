
void __fastcall
ChatFrame_DisplayLineOnFlagMismatch(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            undefined4 param_6,byte param_7)

{
  if (((param_2 & param_7) == 0) && ((param_7 & param_5) != 0)) {
    ChatFrame_DisplayChatLine(param_1,0,param_6,0,0,0,0,0,0,0);
    return;
  }
  if (((param_2 & param_7) != 0) && ((param_7 & param_5) == 0)) {
    ChatFrame_DisplayChatLine(param_1,0,param_6,0,0,0,0,0,0,0);
  }
  return;
}

