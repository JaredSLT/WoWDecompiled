
undefined4 __fastcall SetSelectedSkill(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedSkill_index__00849f88);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b731b8) {
    DAT_00b731c4 = **(undefined4 **)(DAT_00b7318c + (iVar1 - 1U) * 4);
    return 0;
  }
  DAT_00b731c4 = 0;
  return 0;
}

