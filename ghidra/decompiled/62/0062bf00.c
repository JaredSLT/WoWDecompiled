
char * __fastcall UnitCombatLog_C_SpellBlockedString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLBLOCKEDOTHERSELF_00863a24;
    }
    *param_3 = 3;
    return s_SPELLBLOCKEDOTHEROTHER_00863a0c;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLBLOCKEDSELFSELF_00863a54;
  }
  *param_3 = 2;
  return s_SPELLBLOCKEDSELFOTHER_00863a3c;
}

