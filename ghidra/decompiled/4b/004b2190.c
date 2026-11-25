
void CombatFeedbackSpell_RttiTeardown(void)

{
  if ((DAT_00b6f086 & 4) == 0) {
    DAT_00b6f086 = DAT_00b6f086 | 4;
    if (DAT_00b71150 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b71150,s___AUCombatFeedbackSpell___00846860,0xfffffffe,0);
    }
  }
  return;
}

