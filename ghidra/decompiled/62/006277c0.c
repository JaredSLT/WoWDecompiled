
char * __fastcall UnitCombatLog_C_PowerGainKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_POWERGAINOTHERSELF_00862e9c;
    }
    *param_3 = 3;
    return s_POWERGAINOTHEROTHER_00862e88;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_POWERGAINSELFSELF_00862ec4;
  }
  *param_3 = 2;
  return s_POWERGAINSELFOTHER_00862eb0;
}

