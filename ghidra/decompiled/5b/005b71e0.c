
void __thiscall CritSec_WaitThreadOrStoreBc(int param_1,undefined4 param_2,char param_3)

{
  DWORD DVar1;
  
  while( true ) {
    Import_EnterCriticalSection();
    if (*(int *)(param_1 + 0xb4) == 0) break;
    DVar1 = GetCurrentThreadId();
    if (*(DWORD *)(param_1 + 0xb8) == DVar1) break;
    if (param_3 != '\0') {
      *(undefined4 *)(param_1 + 0xbc) = param_2;
      Import_LeaveCriticalSection_3();
      return;
    }
    Import_LeaveCriticalSection_3();
    Import_Sleep();
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  Import_LeaveCriticalSection_3();
  return;
}

