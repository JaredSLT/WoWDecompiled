
undefined4 __fastcall GetMacroInfo(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 local_108 [260];
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetMacroInfo_index__0084cc0c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar2 = GetMacroInfo_FindHashedSlot();
  if (iVar2 == 0) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
    pcVar1 = (char *)(iVar2 + 100);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      Lua_lua_pushnil();
    }
    else {
      SStr_PrintfVaStack(local_108,0x104,&DAT_0082e424,PTR_s_Interface_Icons__0084c988,pcVar1);
      Lua_PushCStringOrNil();
    }
    Lua_PushCStringOrNil();
    if (*(int *)(iVar2 + 0x20) != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 4;
    }
  }
  Lua_lua_pushnil();
  return 4;
}

