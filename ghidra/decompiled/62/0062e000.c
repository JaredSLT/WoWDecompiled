
char * __fastcall UnitCombatLog_C_SplitDamageGlobal(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLSPLITDAMAGEOTHERSELF_00864110;
    }
    *param_3 = 3;
    return s_SPELLSPLITDAMAGEOTHEROTHER_008640f4;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_SPELLSPLITDAMAGESELFOTHER_0086412c;
}

