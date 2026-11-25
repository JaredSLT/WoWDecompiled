
char * __fastcall UnitCombatLog_C_SpellImmuneString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLIMMUNEOTHERSELF_00863ae0;
    }
    *param_3 = 3;
    return s_SPELLIMMUNEOTHEROTHER_00863ac8;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLIMMUNESELFSELF_00863b10;
  }
  *param_3 = 2;
  return s_SPELLIMMUNESELFOTHER_00863af8;
}

