
char * __fastcall UnitCombatLog_C_SpellLogCritString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLLOGCRITOTHERSELF_00863e30;
    }
    *param_3 = 3;
    return s_SPELLLOGCRITOTHEROTHER_00863e18;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLLOGCRITSELFSELF_00863e60;
  }
  *param_3 = 2;
  return s_SPELLLOGCRITSELFOTHER_00863e48;
}

