
void NTempest_CFacet_AtexitRelease(void)

{
  if (DAT_00ca05c8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca05c8,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00ca05b8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca05b8,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

