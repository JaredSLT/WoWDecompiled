
undefined4 __fastcall NetClient_ReplaceSocketAndTeardownWarden(int param_1)

{
  NetClient_ReplaceWorldSocket();
  *(undefined4 *)(param_1 + 0x1b00) = 0;
  WardenClient_Teardown();
  return 1;
}

