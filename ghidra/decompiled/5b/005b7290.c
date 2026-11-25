
void __fastcall Lock_DecB4_ApplyPending14(int param_1)

{
  Import_EnterCriticalSection();
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
  if (*(int *)(param_1 + 0xbc) != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  Import_LeaveCriticalSection_3();
  return;
}

