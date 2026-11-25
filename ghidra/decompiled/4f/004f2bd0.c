
void TalentTabInfo_AtexitFree(void)

{
  if ((DAT_00bdcd14 & 1) == 0) {
    DAT_00bdcd14 = DAT_00bdcd14 | 1;
    if (DAT_00bdcd28 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bdcd28,s__PAUTalentTabInfo___0084cd90,0xfffffffe,0);
    }
  }
  return;
}

