
void BlpFile_AtexitFreeReadScratch(void)

{
  if (DAT_00c15c48 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c15c48,s__E_00854040,0xfffffffe,0);
  }
  return;
}

