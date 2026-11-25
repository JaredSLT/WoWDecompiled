
void FreeGlobalCOsMenuBar(void)

{
  if (DAT_00884e7c != 0) {
    SMem3_FreeLockedAlways1(DAT_00884e7c,s__PAVCOsMenuBar___00834570,0xfffffffe,0);
  }
  return;
}

