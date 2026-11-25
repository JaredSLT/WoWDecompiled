
undefined4 __fastcall IsTrainerServiceSkillStep(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__IsTrainerServiceSkillStep_0084aa10);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  piVar2 = (int *)GetTrainerService_RowPtr();
  if ((((piVar2 != (int *)0x0) && (iVar1 = *piVar2, -1 < iVar1)) && (iVar1 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
    iVar3 = 0;
    piVar2 = (int *)(iVar1 + 0xf4);
    do {
      if (*piVar2 == 0x2c) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
  }
  Lua_lua_pushnil();
  return 1;
}

