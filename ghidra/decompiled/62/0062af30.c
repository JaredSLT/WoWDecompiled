
char * __fastcall UnitCombatLog_C_SimpleCastString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SIMPLECASTOTHERSELF_008636fc;
    }
    *param_3 = 3;
    return s_SIMPLECASTOTHEROTHER_008636e4;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SIMPLECASTSELFSELF_00863724;
  }
  *param_3 = 2;
  return s_SIMPLECASTSELFOTHER_00863710;
}

