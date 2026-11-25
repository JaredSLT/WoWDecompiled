
void __thiscall WowConnection_SetRecvMode(int param_1,undefined4 param_2)

{
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0x114) = param_2;
  Import_LeaveCriticalSection_3();
  return;
}

