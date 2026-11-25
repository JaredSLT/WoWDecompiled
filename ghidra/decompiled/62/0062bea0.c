
char * __fastcall UnitCombatLog_C_SpellParriedString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLPARRIEDOTHERSELF_008639c4;
    }
    *param_3 = 3;
    return s_SPELLPARRIEDOTHEROTHER_008639ac;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLPARRIEDSELFSELF_008639f4;
  }
  *param_3 = 2;
  return s_SPELLPARRIEDSELFOTHER_008639dc;
}

