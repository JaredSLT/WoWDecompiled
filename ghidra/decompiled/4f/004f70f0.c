
undefined4 __fastcall SelectCraft(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SelectCraft_index__0084d3b4);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Craft_StoreSelectedId();
  return 0;
}

