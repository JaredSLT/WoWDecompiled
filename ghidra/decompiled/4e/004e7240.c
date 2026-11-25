
undefined4 __fastcall PlaceAction(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    ActionBarFrame_PlaceAction();
    return 0;
  }
  luaL_error(param_1,s_Usage__PlaceAction_slot__0084c078);
  return 0;
}

