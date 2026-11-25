
void __fastcall OsNet_FreeNETCONN(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int local_c;
  LPCRITICAL_SECTION local_8;
  
  DAT_00885004 = 1;
  SetEvent(*(HANDLE *)(param_1 + 0x544));
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x540),0xffffffff);
  CloseHandle(*(HANDLE *)(param_1 + 0x540));
  local_8 = (LPCRITICAL_SECTION)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0x540) = 0;
  puVar3 = (uint *)(param_1 + 0x68);
  local_c = 8;
  do {
    EnterCriticalSection(local_8);
    while ((piVar1 = (int *)*puVar3, ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
      (**(code **)(*piVar1 + 0x10))(0);
      SMem3_FreeLockedAlways1(piVar1,s___AVNETCONN_OsNet___00834af4,0xfffffffe,0);
      InterlockedDecrement((LONG *)(param_1 + 0x184));
    }
    LeaveCriticalSection(local_8);
    local_8 = local_8 + 1;
    puVar3 = puVar3 + 3;
    local_c = local_c + -1;
  } while (local_c != 0);
  while ((piVar1 = *(int **)(param_1 + 0x40), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    OsNet_FreeNETCONN_UnlinkNode();
    if (*piVar1 != 0) {
      piVar2 = (int *)OsNet_FreeNETCONN_PrevLink(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUINPUT_LOOPCONN_OsNet___00834ad0,0xfffffffe,0);
  }
  CloseHandle(*(HANDLE *)(param_1 + 0x54c));
  *(undefined4 *)(param_1 + 0x54c) = 0;
  CloseHandle(*(HANDLE *)(param_1 + 0x544));
  *(undefined4 *)(param_1 + 0x544) = 0;
  DAT_00885004 = 0;
  return;
}

