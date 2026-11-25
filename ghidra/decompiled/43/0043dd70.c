
void __fastcall OsNet_Tcp_CloseSocketLeave(int param_1)

{
  if (*(int *)(param_1 + 4) != -1) {
    Ordinal_3(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x44));
  return;
}

