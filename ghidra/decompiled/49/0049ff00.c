
undefined4 __fastcall JoinChannelByName(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__JoinChannelByName__name___00844be4);
  }
  else {
    lua_tostring_Index2adr();
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 != 0) {
      lua_tostring_Index2adr();
    }
    iVar2 = SStr_Chr();
    if (iVar2 == 0) {
      iVar3 = -1;
      iVar2 = lua_isnumber();
      if (iVar2 != 0) {
        lua_tonumber();
        iVar3 = TheTruncateItCalls();
        iVar3 = iVar3 + -1;
      }
      local_c = 0;
      local_8 = 0;
      cVar1 = ChatFrame_JoinChannel(iVar3,1,&local_c,&local_8);
      if (cVar1 != '\0') {
        lua_pushnumber((double)local_8);
        if (local_c == 0) {
          Lua_lua_pushnil();
          return 2;
        }
        Lua_PushCStringOrNil();
        return 2;
      }
    }
  }
  return 0;
}

