
void NTempest_CFacet_FreeGlobal(void)

{
  if (DAT_00be0f6c != 0) {
    SMem3_FreeLockedAlways1(DAT_00be0f6c,s___K_0085007c,0xfffffffe,0);
  }
  if (DAT_00be0f5c != 0) {
    SMem3_FreeLockedAlways1(DAT_00be0f5c,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
  }
  return;
}

