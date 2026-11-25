
char * __fastcall UnitCombatLog_C_SpellLogAbsorbKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLLOGABSORBOTHERSELF_008630c8;
    }
    *param_3 = 3;
    return s_SPELLLOGABSORBOTHEROTHER_008630ac;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLLOGABSORBSELFSELF_008630f8;
  }
  *param_3 = 2;
  return s_SPELLLOGABSORBSELFOTHER_008630e0;
}

