
void __thiscall NetClient_ArmStatsAndPushEvent13(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0x1abc) = param_4;
  *(undefined4 *)(param_1 + 0x1ab8) = 0;
  *(undefined4 *)(param_1 + 0x1ab4) = 0;
  *(undefined4 *)(param_1 + 0x1aac) = 0;
  *(undefined4 *)(param_1 + 0x1ab0) = 0;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x1a64) = uVar1;
  Import_LeaveCriticalSection_3();
  NetInternal_PushEvent(0x13,param_2,param_1,0,0);
  return;
}

