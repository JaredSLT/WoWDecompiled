
void __fastcall Glue_ChangeRealm_GameServerLogin(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  ConsoleVar_SetArgThenCopyRealm();
  iVar1 = ClientServices_GetNetConnection();
  if (*(int *)(iVar1 + 0x1b00) != 0) {
    DAT_00b41d98 = 1;
    DAT_00b41d9c = 1;
    ClientServices_GetNetConnection();
    NetClient_ReplaceSocketAndTeardownWarden();
    return;
  }
  DAT_00b41da0 = 2;
  uVar2 = FrameScript_GetText(0);
  FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar2);
  ClientServices_GetNetConnection();
  NetClient_ZeroScratchThenRealmList();
  return;
}

