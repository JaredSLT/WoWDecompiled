
char * __fastcall UnitCombatLog_C_DeflectString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_VSDEFLECTOTHERSELF_00863690;
    }
    *param_3 = 3;
    return s_VSDEFLECTOTHEROTHER_0086367c;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return (char *)0x0;
  }
  *param_3 = 2;
  return s_VSDEFLECTSELFOTHER_008636a4;
}

