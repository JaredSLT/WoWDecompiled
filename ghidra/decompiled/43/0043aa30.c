
void __thiscall OsNet_EnqueueNetConnect(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2[7] == 0) {
    *param_2 = &PTR_FUN_008022f4;
    if (param_2[5] != 0) {
      SMem3_FreeLockedAlways1(param_2[5],s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x37e,0);
    }
    piVar3 = param_2 + 2;
    if (param_2[2] != 0) {
      piVar2 = (int *)OsNet_EnqueueNetConnect_PrevLink(0xffffffff);
      *piVar2 = *piVar3;
      *(undefined4 *)(*piVar3 + 4) = param_2[3];
      *piVar3 = 0;
      param_2[3] = 0;
    }
    SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
    return;
  }
  InterlockedIncrement((LONG *)(param_1 + 0x578));
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x560));
  piVar3 = (int *)(*(int *)(param_1 + 0x554) + (int)param_2);
  if (*(int *)(*(int *)(param_1 + 0x554) + (int)param_2) != 0) {
    OsNet_EnqueueNetConnect_UnlinkNode();
  }
  iVar1 = *(int *)(param_1 + 0x558);
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  *(undefined4 **)(iVar1 + 4) = param_2;
  *(int **)(param_1 + 0x558) = piVar3;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x560));
  InterlockedIncrement((LONG *)(param_1 + 0x57c));
  SetEvent(*(HANDLE *)(param_1 + 0x544));
  return;
}

