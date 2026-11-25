
void __fastcall WowConnection_FailState6AndRelease(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  Import_EnterCriticalSection();
  if (-1 < *(int *)(param_1 + 4)) {
    NetObj_Unlink62cThenOneByteWake(param_1);
    BitsetC2a378_ClearAfterOrdinal3(*(undefined4 *)(param_1 + 4));
  }
  TheOneByteWake_SetField10(6);
  thunk_SSync_LockedInc();
  Lock_IncB4_StoreThreadId();
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 0x14);
  Import_LeaveCriticalSection_3();
  if ((piVar2 != (int *)0x0) && (-1 < iVar1)) {
    iVar1 = *piVar2;
    uVar3 = thunk_ServerLink_TruncTickOrTsc(param_1 + 0x78);
    (**(code **)(iVar1 + 0x10))(param_1,uVar3);
  }
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  Lock_DecB4_ApplyPending14();
  Import_LeaveCriticalSection_3();
  WowConnection_Release();
  return;
}

