
char * __fastcall UnitCombatLog_C_DamageShieldString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_DAMAGESHIELDOTHERSELF_00863dc8;
    }
    *param_3 = 3;
    return s_DAMAGESHIELDOTHEROTHER_00863db0;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_DAMAGESHIELDSELFOTHER_00863de0;
}

