
void REVERBINFO_scalar_dtor(void)

{
  if (DAT_00b061c8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b061c8,s___AUREVERBINFO___008361f0,0xfffffffe,0);
  }
  return;
}

