
void CFacet_NTempest_AtExit(void)

{
  if (DAT_00c4e57c != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4e57c,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00c4e56c != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4e56c,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

