
char * __fastcall UnitCombatLog_C_DispelFailedString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_DISPELFAILEDOTHERSELF_008631f8;
    }
    *param_3 = 3;
    return s_DISPELFAILEDOTHEROTHER_008631e0;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_DISPELFAILEDSELFSELF_00863228;
  }
  *param_3 = 2;
  return s_DISPELFAILEDSELFOTHER_00863210;
}

