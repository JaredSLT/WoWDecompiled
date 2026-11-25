
char * __fastcall UnitCombatLog_C_SpellEvadedString(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *param_3 = 1;
      return s_SPELLEVADEDOTHERSELF_00863a84;
    }
    *param_3 = 3;
    return s_SPELLEVADEDOTHEROTHER_00863a6c;
  }
  if (param_2 == 0) {
    *param_3 = 0;
    return s_SPELLEVADEDSELFSELF_00863ab4;
  }
  *param_3 = 2;
  return s_SPELLEVADEDSELFOTHER_00863a9c;
}

