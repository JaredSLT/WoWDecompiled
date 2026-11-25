
undefined4 __thiscall OsNet_OpenIocpSpawnWorkers(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 0x40000000) == 0) {
    uVar1 = CreateIoCompletionPort_StoreCpuCountTimes2();
    *(undefined4 *)(param_1 + 0x610) = uVar1;
  }
  uVar1 = 1;
  if (((int)param_2 < 0) && (*(int *)(param_1 + 0x610) == 0)) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x610) != 0) && ((param_2 & 1) != 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 4) = uVar1;
  if (*(int *)(param_1 + 0x610) != 0) {
    iVar2 = OsNet_SpawnWorkerThreads();
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

