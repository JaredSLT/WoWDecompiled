
void CHAR_LIST_RETRIEVING(void)

{
  undefined4 uVar1;
  
  if (DAT_00b41da0 != 9) {
    DAT_00b41da0 = 3;
    uVar1 = FrameScript_GetText(0);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar1);
    ClientServices_GetNetConnection();
    NetClient_Log2aOrSendIf1b00();
    return;
  }
  return;
}

