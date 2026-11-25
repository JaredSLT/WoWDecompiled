
void __thiscall OsNet_FileIocp_Write(int *param_1,int param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  *(undefined4 *)(param_2 + 0x20) = 1;
  (**(code **)(*param_1 + 0x14))();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  BVar1 = WriteFile((HANDLE)param_1[0x1b],*(LPCVOID *)(param_2 + 0x30),*(DWORD *)(param_2 + 0x28),
                    (LPDWORD)0x0,(LPOVERLAPPED)(param_2 + 8));
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 != 0x3e5) {
      PostQueuedCompletionStatus
                (*(HANDLE *)(param_1[0x18] + 0x610),0,(ULONG_PTR)param_1,(LPOVERLAPPED)(param_2 + 8)
                );
    }
  }
  return;
}

