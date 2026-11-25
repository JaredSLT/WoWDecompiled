
undefined4 __fastcall SetGuildRosterSelection(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__SetGuildRosterSelection_i_00849b98);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (iVar2 - 1U < DAT_00b73118) {
    puVar1 = *(undefined4 **)(DAT_00b72704 + (iVar2 - 1U) * 4);
    DAT_00b73128 = *puVar1;
    DAT_00b7312c = puVar1[1];
    return 0;
  }
  DAT_00b73128 = 0;
  DAT_00b7312c = 0;
  return 0;
}

