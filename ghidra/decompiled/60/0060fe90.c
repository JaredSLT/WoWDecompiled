
void CFacet_FreeStaticBuffers(void)

{
  if (DAT_00c4d878 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4d878,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00c4d868 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4d868,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

