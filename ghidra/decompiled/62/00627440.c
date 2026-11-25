
char * __fastcall UnitCombatLog_C_PeriodicAuraHealKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_PERIODICAURAHEALOTHERSELF_00862e34;
    }
    *param_3 = 3;
    return s_PERIODICAURAHEALOTHEROTHER_00862e18;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_PERIODICAURAHEALSELFSELF_00862e6c;
  }
  *param_3 = 2;
  return s_PERIODICAURAHEALSELFOTHER_00862e50;
}

