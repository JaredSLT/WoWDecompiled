
char * __fastcall UnitCombatLog_C_SimplePerformString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SIMPLEPERFORMOTHERSELF_00863750;
    }
    *param_3 = 3;
    return s_SIMPLEPERFORMOTHEROTHER_00863738;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SIMPLEPERFORMSELFSELF_00863780;
  }
  *param_3 = 2;
  return s_SIMPLEPERFORMSELFOTHER_00863768;
}

