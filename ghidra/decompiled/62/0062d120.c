
char * __fastcall UnitCombatLog_C_SpellLogString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLLOGOTHERSELF_00863e8c;
    }
    *param_3 = 3;
    return s_SPELLLOGOTHEROTHER_00863e78;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLLOGSELFSELF_00863eb4;
  }
  *param_3 = 2;
  return s_SPELLLOGSELFOTHER_00863ea0;
}

