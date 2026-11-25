
void TaxiLine_FreeGlobal(void)

{
  if (DAT_00b73a54 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b73a54,s___AUTAXILINE___0084af44,0xfffffffe,0);
  }
  return;
}

