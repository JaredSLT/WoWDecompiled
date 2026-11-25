
void __fastcall OsNet_FileThread_Close(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x6c) != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    SetEvent(*(HANDLE *)(param_1 + 0x8c));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x44));
  return;
}

