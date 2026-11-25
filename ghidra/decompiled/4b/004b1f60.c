
void SpellBookSkillInfo_RttiTeardown(void)

{
  if ((DAT_00b6f085 & 1) == 0) {
    DAT_00b6f085 = DAT_00b6f085 | 1;
    if (DAT_00b71160 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b71160,s__PAUSpellBookSkillInfo___0084683c,0xfffffffe,0);
    }
  }
  return;
}

