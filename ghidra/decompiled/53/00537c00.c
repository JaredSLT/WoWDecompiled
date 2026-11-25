
void __thiscall ServerLink_TickThenPush14If1a54(int param_1,undefined4 param_2)

{
  ServerLink_TickThenSampleRatesUnderCs();
  if (*(int *)(param_1 + 0x1a54) != 0) {
    NetInternal_PushEvent(0x14,param_2,param_1,0,0);
  }
  return;
}

