
char * __fastcall UnitCombatLog_C_CombatHitCritSchoolKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_COMBATHITCRITSCHOOLOTHERSELF_00863410;
    }
    *param_3 = 3;
    return s_COMBATHITCRITSCHOOLOTHEROTHER_008633f0;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_COMBATHITCRITSCHOOLSELFOTHER_00863430;
}

