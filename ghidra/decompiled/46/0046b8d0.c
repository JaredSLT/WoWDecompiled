
void __fastcall REALM_LIST_IN_PROGRESS(int param_1)

{
  undefined4 uVar1;
  
  DAT_00b41da0 = 4;
  if (param_1 != 0) {
    uVar1 = FrameScript_GetText(0);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar1);
  }
  ClientServices_Status9ThenRealmOrDns();
  return;
}

