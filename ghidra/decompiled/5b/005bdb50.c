
void __thiscall WowConnection_WaitDispatchReleaseLoop(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(code **)(param_1 + 0x654) != (code *)0x0) {
    (**(code **)(param_1 + 0x654))();
  }
  NetThreads_ReleaseSem(1);
  param_1 = param_2 * 0x30 + param_1;
  while( true ) {
    do {
      iVar2 = SSync_WaitOne(1000);
    } while (iVar2 != 0);
    if (*(char *)(param_1 + 0x24) != '\0') break;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xe0);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xe0) = 0;
    WowConnection_DispatchEventBits(*(undefined4 *)(param_1 + 0x1c),uVar1);
    Import_EnterCriticalSection();
    SSync_LockedDec();
    WowConnection_Release();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    Import_LeaveCriticalSection_3();
    NetThreads_ReleaseSem(1);
    TheOneByteWake();
  }
  return;
}

