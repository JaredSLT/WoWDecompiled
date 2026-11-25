
char * __fastcall UnitCombatLog_C_SpellResistKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLRESISTOTHERSELF_00863128;
    }
    *param_3 = 3;
    return s_SPELLRESISTOTHEROTHER_00863110;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLRESISTSELFSELF_00863158;
  }
  *param_3 = 2;
  return s_SPELLRESISTSELFOTHER_00863140;
}

