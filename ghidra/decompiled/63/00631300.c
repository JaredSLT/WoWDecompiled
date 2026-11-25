
void CFacet_FreeStaticStorage(void)

{
  if (DAT_00c4e544 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4e544,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00c4e534 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4e534,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

