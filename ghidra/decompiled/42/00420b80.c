
void ExitReg_CloseAnonEvent(void)

{
  Crt_AtexitMapOnexitResult(thunk_CloseHandleAndClear);
  return;
}

