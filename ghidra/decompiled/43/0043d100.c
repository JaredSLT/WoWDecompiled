
void __thiscall OsNet_LOOPCONN_AppendLockedSetEvent(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 != 0) {
      OsNet_LOOPCONN_AppendTakeBuffer(param_2,param_3);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
    if (iVar1 != 0) {
      SetEvent(*(HANDLE *)(*(int *)(param_1 + 0x60) + 0x544));
    }
  }
  return;
}

