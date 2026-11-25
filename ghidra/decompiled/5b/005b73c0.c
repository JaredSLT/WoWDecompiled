
void __thiscall CritSec_StoreByte120ClearFlags(int param_1,undefined1 param_2)

{
  Import_EnterCriticalSection();
  *(undefined1 *)(param_1 + 0x125) = 0;
  *(undefined1 *)(param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x122) = 0;
  *(undefined1 *)(param_1 + 0x121) = 0;
  *(undefined1 *)(param_1 + 0x120) = param_2;
  Import_LeaveCriticalSection_3();
  return;
}

