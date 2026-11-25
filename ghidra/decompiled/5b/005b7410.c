
void __thiscall Lock_StoreFieldDC(int param_1,undefined4 param_2)

{
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  Import_LeaveCriticalSection_3();
  return;
}

