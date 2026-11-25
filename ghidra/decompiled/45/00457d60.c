
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TEXTEMOTELOOKUP_FreeBoth(void)

{
  if (DAT_00b05ef8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b05ef8,s___AUTEXTEMOTELOOKUP___00835b0c,0xfffffffe,0);
  }
  DAT_00b05ef0 = 0;
  DAT_00b05ef4 = 0;
  DAT_00b05ef8 = 0;
  if (DAT_00b05ec4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b05ec4,s__PAUTEXTEMOTELOOKUP___00835b2c,0xfffffffe,0);
  }
  _DAT_00b05ebc = 0;
  DAT_00b05ec0 = 0;
  DAT_00b05ec4 = 0;
  return;
}

