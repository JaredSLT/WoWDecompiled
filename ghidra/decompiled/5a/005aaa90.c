
void __fastcall NetClient_EnableWardenLoadState6(int param_1)

{
  NetClient_Set1b14AndLogStatus(1,5);
  *(undefined4 *)(param_1 + 0x1b00) = 1;
  WardenClient_TeardownThenLoadModule();
  NetClient_StoreState6AndRestore();
  return;
}

