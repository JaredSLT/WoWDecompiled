
void NTempest_CFacet_FreeBlocks(void)

{
  if (DAT_00c4bfbc != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4bfbc,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00c4bfac != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4bfac,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

