
char * __fastcall UnitCombatLog_C_SpellMissString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLMISSOTHERSELF_00863bfc;
    }
    *param_3 = 3;
    return s_SPELLMISSOTHEROTHER_00863be8;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLMISSSELFSELF_00863c24;
  }
  *param_3 = 2;
  return s_SPELLMISSSELFOTHER_00863c10;
}

