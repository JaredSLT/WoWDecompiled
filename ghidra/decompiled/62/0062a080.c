
char * __fastcall UnitCombatLog_C_CombatHitSchoolKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_COMBATHITSCHOOLOTHERSELF_0086346c;
    }
    *param_3 = 3;
    return s_COMBATHITSCHOOLOTHEROTHER_00863450;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_COMBATHITSCHOOLSELFOTHER_00863488;
}

