
void __fastcall CharCreate_ShowCancelAndSubmit(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0;
    DAT_00b41da0 = 5;
    CharCreate_ResponseStringForCode(0);
    uVar1 = FrameScript_GetText(uVar1);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar1);
    ClientServices_GetNetConnection(param_1);
    NetClient_SendCharCreate(param_1);
  }
  return;
}

