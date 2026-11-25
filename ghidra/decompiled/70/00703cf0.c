
int __fastcall Lua_GetPluralIndex(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FrameScript_GetLuaState();
  luaH_getnum_CopyFourAdvanceTop();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  lua_pushnumber((double)param_1);
  iVar1 = Lua_lua_pcall(1,0xfffffffd);
  if ((iVar1 == 0) && (iVar1 = lua_isnumber(), iVar1 != 0)) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    iVar2 = iVar2 + -1;
  }
  Lua_lua_settop();
  return iVar2;
}

