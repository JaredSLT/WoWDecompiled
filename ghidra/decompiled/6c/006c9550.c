
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void regex_t_FreeThreeGlobals(void)

{
  if (DAT_00ce8950 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce8950,s___AUregex_t___00844970,0xfffffffe,0);
  }
  _DAT_00ce8948 = 0;
  DAT_00ce894c = 0;
  DAT_00ce8950 = 0;
  if (DAT_00ce8944 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce8944,s___AUregex_t___00844970,0xfffffffe,0);
  }
  _DAT_00ce893c = 0;
  DAT_00ce8940 = 0;
  DAT_00ce8944 = 0;
  if (DAT_00ce8938 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce8938,s___AUregex_t___00844970,0xfffffffe,0);
  }
  _DAT_00ce8930 = 0;
  DAT_00ce8934 = 0;
  DAT_00ce8938 = 0;
  return;
}

