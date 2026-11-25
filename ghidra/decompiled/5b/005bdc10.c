
void __thiscall SSync_Wait500_ClaimSlot30(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = SSync_WaitOne(500);
  if (iVar1 == 0) {
    thunk_SSync_LockedInc();
    *(undefined4 *)(param_2 + 0xe0) = param_3;
    SSync_LockedInc();
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      iVar2 = param_1 + 0x25;
      while( true ) {
        Import_EnterCriticalSection();
        if (*(int *)(iVar2 + -9) == 0) break;
        Import_LeaveCriticalSection_3();
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x30;
        if (*(int *)(param_1 + 0xc) <= iVar1) {
          return;
        }
      }
      *(int *)(iVar1 * 0x30 + param_1 + 0x1c) = param_2;
      Import_LeaveCriticalSection_3();
      Import_SetEvent_2();
    }
  }
  return;
}

