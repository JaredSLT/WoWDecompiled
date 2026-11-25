
void TAXIROUTELINE_FreeGlobal(void)

{
  if (DAT_00be0aa4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00be0aa4,s___AUTAXIROUTELINE___0084af5c,0xfffffffe,0);
  }
  return;
}

