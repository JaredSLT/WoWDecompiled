
void __fastcall NetClient_ResetFlagsTeardownDisconnect(int param_1)

{
  InvokeAndClearFnPtr1b20();
  *(undefined4 *)(param_1 + 0x1b08) = 1;
  *(undefined4 *)(param_1 + 0x1b00) = 0;
  *(undefined1 *)(param_1 + 0x1b1d) = 0;
  WardenClient_Teardown();
  NetClient_HandleDisconnect();
  return;
}

