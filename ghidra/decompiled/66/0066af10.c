
code * WNDREC_WndProcIfArgZero(int param_1)

{
  if (param_1 != 0) {
    SErr_SetCachedError(0x57);
    return (code *)0x0;
  }
  return WNDREC_WndProcOrDefWindowProc;
}

