
void DeleteCharacter_ShowCancel(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0 || param_2 != 0) {
    uVar1 = 0;
    DAT_00b41da0 = 6;
    CharCreate_ResponseStringForCode(0);
    uVar1 = FrameScript_GetText(uVar1);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar1);
    ClientServices_GetNetConnection(param_1,param_2);
    NetClient_SendCharDelete(param_1,param_2);
  }
  return;
}

