
char * __fastcall UnitCombatLog_C_PowerDrainKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLPOWERDRAINOTHERSELF_00862f48;
    }
    *param_3 = 3;
    return s_SPELLPOWERDRAINOTHEROTHER_00862f2c;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLPOWERDRAINSELFSELF_00862f80;
  }
  *param_3 = 2;
  return s_SPELLPOWERDRAINSELFOTHER_00862f64;
}

