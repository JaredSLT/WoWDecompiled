
char * __fastcall UnitCombatLog_C_SpellDurabilityDamageAllString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLDURABILITYDAMAGEALLOTHERSEL_008641cc;
    }
    *param_3 = 3;
    return s_SPELLDURABILITYDAMAGEALLOTHEROTH_008641a8;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_SPELLDURABILITYDAMAGEALLSELFOTHE_008641f0;
}

