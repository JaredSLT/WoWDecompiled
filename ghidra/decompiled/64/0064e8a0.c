
void SErr_StoreLockedGlobal(undefined4 param_1)

{
  SErr_InitOnceAndEnter();
  DAT_00c53dc8 = param_1;
  Import_LeaveCriticalSection_2();
  return;
}

