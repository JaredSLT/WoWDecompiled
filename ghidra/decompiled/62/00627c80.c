
char * __fastcall UnitCombatLog_C_PowerLeechKey(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLPOWERLEECHOTHERSELF_00862ef4;
    }
    *param_3 = 3;
    return s_SPELLPOWERLEECHOTHEROTHER_00862ed8;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_SPELLPOWERLEECHSELFOTHER_00862f10;
}

