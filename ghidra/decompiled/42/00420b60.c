
void SSync_CreateAnonEventThenRegisterExit(void)

{
  thunk_SSync_CreateAnonEvent();
  ExitReg_CloseAnonEvent();
  return;
}

