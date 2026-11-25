
char * __fastcall UnitCombatLog_C_HealedString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_HEALEDOTHERSELF_00863d2c;
    }
    *param_3 = 3;
    return s_HEALEDOTHEROTHER_00863d18;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_HEALEDSELFSELF_00863d4c;
  }
  *param_3 = 2;
  return s_HEALEDSELFOTHER_00863d3c;
}

