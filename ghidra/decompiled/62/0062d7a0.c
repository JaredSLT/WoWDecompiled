
char * __fastcall UnitCombatLog_C_AuraStolenString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_AURASTOLENOTHERSELF_0086405c;
    }
    *param_3 = 3;
    return s_AURASTOLENOTHEROTHER_00864044;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_AURASTOLENSELFSELF_00864084;
  }
  *param_3 = 2;
  return s_AURASTOLENSELFOTHER_00864070;
}

