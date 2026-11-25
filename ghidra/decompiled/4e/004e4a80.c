
undefined4 Spell_SendCancelAuraIfBc6378(void)

{
  if (DAT_00bc6378 != 0) {
    Spell_C_SendCancelAura();
  }
  return 0;
}

