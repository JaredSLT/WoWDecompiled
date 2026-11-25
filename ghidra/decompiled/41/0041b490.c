
void CritSec8_InitThenAtexitDelete(void)

{
  thunk_Import_InitializeCriticalSection_8();
  AtexitRegister_DeleteCriticalSection_8();
  return;
}

