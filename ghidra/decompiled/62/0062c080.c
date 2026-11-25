
char * __fastcall UnitCombatLog_C_SpellReflectString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLREFLECTOTHERSELF_00863ba0;
    }
    *param_3 = 3;
    return s_SPELLREFLECTOTHEROTHER_00863b88;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLREFLECTSELFSELF_00863bd0;
  }
  *param_3 = 2;
  return s_SPELLREFLECTSELFOTHER_00863bb8;
}

