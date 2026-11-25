
void __thiscall CritSec_StoreDword80(int param_1,undefined4 param_2)

{
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0x80) = param_2;
  Import_LeaveCriticalSection_3();
  return;
}

