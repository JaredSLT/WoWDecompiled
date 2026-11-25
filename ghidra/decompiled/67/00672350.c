
void CFacet_FreeQueryStorage(void)

{
  if (DAT_00c7b370 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c7b370,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00c7b360 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c7b360,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

