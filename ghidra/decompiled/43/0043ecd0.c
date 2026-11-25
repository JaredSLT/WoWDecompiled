
void __fastcall OsNet_FileIocp_ClosePost(ULONG_PTR param_1)

{
  if (*(HANDLE *)(param_1 + 0x6c) != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x44));
    PostQueuedCompletionStatus
              (*(HANDLE *)(*(int *)(param_1 + 0x60) + 0x610),0,param_1,(LPOVERLAPPED)0x0);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x44));
  return;
}

