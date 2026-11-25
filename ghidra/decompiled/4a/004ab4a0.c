
undefined4 __fastcall GetBattlefieldStatus(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetBattlefieldStatus_inde_00845d00);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  uVar3 = iVar2 - 1;
  if (uVar3 < 3) {
    iVar2 = uVar3 * 0x20;
    if (&DAT_00b6e9d0 + uVar3 * 8 != (int *)0x0) {
      switch(*(undefined4 *)(&DAT_00b6e9d4 + iVar2)) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
      }
      Lua_PushCStringOrNil();
      iVar1 = (&DAT_00b6e9d0)[uVar3 * 8];
      if (((iVar1 < 0) || (DAT_00c0daac < iVar1)) || (*(int *)(DAT_00c0daa8 + iVar1 * 4) == 0)) {
        Lua_lua_pushnil();
      }
      else {
        Lua_PushCStringOrNil();
      }
      lua_pushnumber((double)*(uint *)(&DAT_00b6e9e0 + iVar2));
      lua_pushnumber((double)*(uint *)(&DAT_00b6e9d8 + iVar2));
      lua_pushnumber((double)*(uint *)(&DAT_00b6e9dc + iVar2));
      return 5;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 5;
}

