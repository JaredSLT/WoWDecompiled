
void __thiscall LockedStore_Field1adc(int param_1,undefined4 param_2)

{
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0x1adc) = param_2;
  Import_LeaveCriticalSection_3();
  return;
}

