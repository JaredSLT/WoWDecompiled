
char * __fastcall UnitCombatLog_C_ProcResistKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_PROCRESISTOTHERSELF_008631a4;
    }
    *param_3 = 3;
    return s_PROCRESISTOTHEROTHER_0086318c;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_PROCRESISTSELFSELF_008631cc;
  }
  *param_3 = 2;
  return s_PROCRESISTSELFOTHER_008631b8;
}

