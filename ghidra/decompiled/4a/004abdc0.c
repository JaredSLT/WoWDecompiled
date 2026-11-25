
undefined4 __fastcall GetBattlefieldStatData(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      iVar1 = TheTruncateItCalls();
      if ((iVar1 - 1U < DAT_00b6ebc0) && (iVar1 = (&DAT_00b6e880)[iVar1 - 1U], iVar1 != 0)) {
        lua_tonumber();
        iVar2 = TheTruncateItCalls();
        if (iVar2 - 1U < 9) {
          lua_pushnumber((double)*(int *)(iVar1 + 0x20 + (iVar2 - 1U) * 4));
          return 1;
        }
      }
      lua_pushnumber(0,0);
      return 1;
    }
  }
  luaL_error(param_1,s_Usage__GetBattlefieldStatData_pl_00845e18);
  return 0;
}

