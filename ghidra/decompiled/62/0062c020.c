
char * __fastcall UnitCombatLog_C_SpellDeflectedString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLDEFLECTEDOTHERSELF_00863b40;
    }
    *param_3 = 3;
    return s_SPELLDEFLECTEDOTHEROTHER_00863b24;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLDEFLECTEDSELFSELF_00863b70;
  }
  *param_3 = 2;
  return s_SPELLDEFLECTEDSELFOTHER_00863b58;
}

