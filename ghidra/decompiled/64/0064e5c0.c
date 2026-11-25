
void SErr_StoreArgsAndThread(undefined4 param_1,undefined4 param_2)

{
  SErr_InitOnceAndEnter();
  DAT_00c53d0c = param_1;
  DAT_00c53d10 = param_2;
  DAT_00c53d14 = GetCurrentThreadId();
  Import_LeaveCriticalSection_2();
  return;
}

