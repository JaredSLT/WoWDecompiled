
void CraftSkillLineInfo_AtexitFree(void)

{
  if ((DAT_00bdcf34 & 1) == 0) {
    DAT_00bdcf34 = DAT_00bdcf34 | 1;
    if (DAT_00bdcf88 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bdcf88,s__PAUCraftSkillLineInfo___0084d34c,0xfffffffe,0);
    }
  }
  return;
}

