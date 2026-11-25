
void CritAlt9_InitThenRegisterExit(void)

{
  thunk_Import_InitializeCriticalSection_8_Alt9();
  ExitReg_DeleteCriticalSection8();
  return;
}

