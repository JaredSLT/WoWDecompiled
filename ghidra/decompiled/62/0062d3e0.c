
char * __fastcall UnitCombatLog_C_ImmuneSpellString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_IMMUNESPELLOTHERSELF_00863fb8;
    }
    *param_3 = 3;
    return s_IMMUNESPELLOTHEROTHER_00863fa0;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_IMMUNESPELLSELFSELF_00863fe8;
  }
  *param_3 = 2;
  return s_IMMUNESPELLSELFOTHER_00863fd0;
}

