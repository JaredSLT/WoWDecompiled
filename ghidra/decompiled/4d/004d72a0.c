
void TrainerServiceInfo_AtexitFree(void)

{
  if ((DAT_00b73774 & 1) == 0) {
    DAT_00b73774 = DAT_00b73774 | 1;
    if (DAT_00b737b0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b737b0,s__PAUTrainerServiceInfo___0084a7ec,0xfffffffe,0);
    }
  }
  return;
}

