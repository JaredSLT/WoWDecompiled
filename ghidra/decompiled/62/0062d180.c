
char * __fastcall UnitCombatLog_C_CritSchoolGlobal(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLLOGCRITSCHOOLOTHERSELF_00863ee8;
    }
    *param_3 = 3;
    return s_SPELLLOGCRITSCHOOLOTHEROTHER_00863ec8;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLLOGCRITSCHOOLSELFSELF_00863f20;
  }
  *param_3 = 2;
  return s_SPELLLOGCRITSCHOOLSELFOTHER_00863f04;
}

