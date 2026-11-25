
void __fastcall Lock_IncB4_StoreThreadId(int param_1)

{
  DWORD DVar1;
  
  Import_EnterCriticalSection();
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  DVar1 = GetCurrentThreadId();
  *(DWORD *)(param_1 + 0xb8) = DVar1;
  Import_LeaveCriticalSection_3();
  return;
}

