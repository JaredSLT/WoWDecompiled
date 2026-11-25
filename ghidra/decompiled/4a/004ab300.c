
undefined4 __fastcall SetSelectedBattlefield(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedBattlefield_in_00845c8c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b6e864) {
    DAT_00b6eba0 = *(undefined4 *)(DAT_00b6e868 + (iVar1 - 1U) * 4);
    return 0;
  }
  DAT_00b6eba0 = 0;
  return 0;
}

