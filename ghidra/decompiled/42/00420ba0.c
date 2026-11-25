
void SSync_CreateAnonEventAltThenRegisterExit(void)

{
  thunk_SSync_CreateAnonEvent_Alt();
  ExitReg_CloseAnonEventAlt();
  return;
}

