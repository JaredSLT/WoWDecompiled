
void COsDialog_AtexitFree(void)

{
  if (DAT_00884e90 != 0) {
    SMem3_FreeLockedAlways1(DAT_00884e90,s__PAVCOsDialog___00834558,0xfffffffe,0);
  }
  return;
}

