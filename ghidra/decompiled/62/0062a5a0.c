
char * __fastcall UnitCombatLog_C_AbsorbString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_VSABSORBOTHERSELF_00863528;
    }
    *param_3 = 3;
    return s_VSABSORBOTHEROTHER_00863514;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_VSABSORBSELFOTHER_0086353c;
}

