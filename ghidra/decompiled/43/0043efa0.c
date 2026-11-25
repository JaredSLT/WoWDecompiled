
void __thiscall OsNet_FileThread_Signal(int *param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x20) = 1;
  (**(code **)(*param_1 + 0x14))();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  SetEvent((HANDLE)param_1[0x23]);
  return;
}

