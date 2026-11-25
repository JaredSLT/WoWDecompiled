
void __thiscall OsNet_FileIocp_Read(ULONG_PTR param_1,int param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = ReadFile(*(HANDLE *)(param_1 + 0x6c),*(LPVOID *)(param_2 + 0x28),
                   *(DWORD *)(param_2 + 0x24),(LPDWORD)0x0,(LPOVERLAPPED)(param_2 + 8));
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 != 0x3e5) {
      PostQueuedCompletionStatus
                (*(HANDLE *)(*(int *)(param_1 + 0x60) + 0x610),0,param_1,(LPOVERLAPPED)(param_2 + 8)
                );
    }
  }
  return;
}

