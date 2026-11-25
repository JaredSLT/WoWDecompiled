
void ReputationInfo_AtexitFree(void)

{
  if ((DAT_00b73264 & 1) == 0) {
    DAT_00b73264 = DAT_00b73264 | 1;
    if (DAT_00b73258 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b73258,s__PAUReputationInfo___0084a204,0xfffffffe,0);
    }
  }
  return;
}

