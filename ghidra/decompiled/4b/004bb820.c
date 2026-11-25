
undefined4 __fastcall SetRaidRosterSelection(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetRaidRosterSelection_in_008474c0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b713e0) {
    DAT_00b713e8 = *(undefined4 *)(&DAT_00b712a8)[iVar1 - 1U];
    DAT_00b713ec = ((undefined4 *)(&DAT_00b712a8)[iVar1 - 1U])[1];
    return 0;
  }
  DAT_00b713e8 = 0;
  DAT_00b713ec = 0;
  return 0;
}

