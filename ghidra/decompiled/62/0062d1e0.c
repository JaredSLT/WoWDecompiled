
char * __fastcall UnitCombatLog_C_SchoolGlobal(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLLOGSCHOOLOTHERSELF_00863f58;
    }
    *param_3 = 3;
    return s_SPELLLOGSCHOOLOTHEROTHER_00863f3c;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLLOGSCHOOLSELFSELF_00863f88;
  }
  *param_3 = 2;
  return s_SPELLLOGSCHOOLSELFOTHER_00863f70;
}

