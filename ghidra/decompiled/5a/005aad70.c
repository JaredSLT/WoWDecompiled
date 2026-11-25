
void __thiscall NetClient_Clear1b18GlueIfConnThenLog(int param_1,undefined1 param_2)

{
  int iVar1;
  
  NetClient_Clear1b18AndZero1b04();
  iVar1 = ClientServices_GetNetConnection();
  if (param_1 == iVar1) {
    ShutdownToGlue_charselect(1);
  }
  switch(param_2) {
  case 1:
    NetClient_LogStatusCodeFlagOff(0x3e);
    return;
  case 2:
    NetClient_LogStatusCodeFlagOff(0x3f);
    return;
  case 3:
    NetClient_LogStatusCodeFlagOff(0x40);
    return;
  case 4:
    NetClient_LogStatusCodeFlagOff(0x42);
    return;
  case 5:
    NetClient_LogStatusCodeFlagOff(0x43);
    return;
  case 6:
    NetClient_LogStatusCodeFlagOff(0x44);
    return;
  default:
    NetClient_LogStatusCodeFlagOff(0x41);
    return;
  }
}

