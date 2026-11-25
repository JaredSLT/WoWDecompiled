
char * __fastcall UnitCombatLog_C_HealedCritString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_HEALEDCRITOTHERSELF_00863d74;
    }
    *param_3 = 3;
    return s_HEALEDCRITOTHEROTHER_00863d5c;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_HEALEDCRITSELFSELF_00863d9c;
  }
  *param_3 = 2;
  return s_HEALEDCRITSELFOTHER_00863d88;
}

