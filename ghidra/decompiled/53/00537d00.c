
undefined4 __fastcall NetClient_HandleDisconnect(int param_1)

{
  NetClient_ReplaceSingletonIf1ad8();
  *(undefined4 *)(param_1 + 0x70) = 2;
  ConsoleClient_VWriteLineStack08(s_NetClient__HandleDisconnect___00855740);
  CGlueMgr_NetDisconnectHandler();
  thunk_ObjectMgr_RestoreSingletonIfSaved();
  return 1;
}

