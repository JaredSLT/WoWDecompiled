
void __fastcall NetClient_ClearGlueIfCurrentThen01560(int param_1)

{
  int iVar1;
  
  NetClient_Clear1b18AndZero1b04();
  iVar1 = ClientServices_GetNetConnection();
  if (param_1 == iVar1) {
    ShutdownToGlue_charselect(0);
  }
  *(undefined1 *)(param_1 + 0x1b1d) = 0;
  if (*(char *)(param_1 + 0x1b1c) != '\0') {
    Store_thunk_EvtContext_ArmField2c();
    return;
  }
  return;
}

