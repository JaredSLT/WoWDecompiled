
void CFacet_AtexitFreeGlobals(void)

{
  if (DAT_00ce9dec != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9dec,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00ce9ddc != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9ddc,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

