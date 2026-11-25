
undefined4 __fastcall GetFriendInfo(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetFriendInfo_index__0085da28);
    return 0;
  }
  FrameScript_GetText();
  lua_tonumber();
  TheTruncateItCalls();
  pcVar2 = (char *)GetFriendInfo_RecordPtr();
  if (pcVar2 == (char *)0x0) {
    Lua_PushCStringOrNil();
    lua_pushnumber(0,0x3ff00000);
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(int *)(pcVar2 + 0x10));
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    if (*pcVar2 == '\0') {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    if (*pcVar2 != '\0') {
      if ((pcVar2[1] & 4U) != 0) {
        FrameScript_GetText();
        Lua_PushCStringOrNil();
        return 6;
      }
      if ((pcVar2[1] & 2U) != 0) {
        FrameScript_GetText();
        Lua_PushCStringOrNil();
        return 6;
      }
    }
  }
  Lua_PushCStringOrNil();
  return 6;
}

