
undefined4 __fastcall GetTradeSkillNumReagents(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar3 = 0;
    local_8 = 0;
    if ((((iVar1 - 1U < DAT_00bde04c) &&
         (piVar2 = *(int **)(DAT_00bddfc0 + (iVar1 - 1U) * 4), piVar2 != (int *)0x0)) &&
        (iVar1 = *piVar2, -1 < iVar1)) &&
       ((iVar1 <= DAT_00c0d78c && (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)))) {
      piVar2 = (int *)(iVar1 + 0xa8);
      iVar1 = 8;
      do {
        if (*piVar2 != 0) {
          iVar3 = iVar3 + 1;
        }
        piVar2 = piVar2 + 1;
        iVar1 = iVar1 + -1;
        local_8 = iVar3;
      } while (iVar1 != 0);
    }
    lua_pushnumber((double)local_8);
    return 1;
  }
  luaL_error(param_1,s_Usage__GetTradeSkillNumReagents__0084e5cc);
  return 0;
}

