
undefined4 __fastcall LaunchAddOnURL(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__LaunchAddOnURL_index__00837db8);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = AddOn_GetByIndex();
  if (iVar1 == 0) {
    uVar2 = AddOn_GetCount();
    luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar2);
    return 0;
  }
  iVar1 = UIADDON_LookupStr30_SkipState2();
  if (iVar1 != 0) {
    ShellOpenUrlOrTempHtml();
  }
  return 0;
}

