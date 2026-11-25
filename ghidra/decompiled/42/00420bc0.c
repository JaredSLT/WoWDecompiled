
void ExitReg_CloseAnonEventAlt(void)

{
  Crt_AtexitMapOnexitResult(thunk_CloseHandleAndClear_CallRet);
  return;
}

