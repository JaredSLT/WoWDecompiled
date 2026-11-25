
char * __fastcall UnitCombatLog_C_PeriodicAuraDamageKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_PERIODICAURADAMAGEOTHERSELF_00862fec;
    }
    *param_3 = 3;
    return s_PERIODICAURADAMAGEOTHEROTHER_00862fcc;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_PERIODICAURADAMAGESELFSELF_00863024;
  }
  *param_3 = 2;
  return s_PERIODICAURADAMAGESELFOTHER_00863008;
}

