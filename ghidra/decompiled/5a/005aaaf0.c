
void __fastcall NetClient_DisableWardenTeardownState2(int param_1)

{
  NetClient_Set1b14AndLogStatus(0,4);
  *(undefined4 *)(param_1 + 0x1b00) = 0;
  WardenClient_Teardown();
  NetClient_StoreState2AndRestore();
  return;
}

