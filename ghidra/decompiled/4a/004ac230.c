
undefined4 GetBattlefieldFlagPosition(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((DAT_00b6e6d8 == 0 && DAT_00b6e6dc == 0) ||
     (iVar2 = DAT_00b6e6d8, iVar3 = DAT_00b6e6dc, iVar1 != 1)) {
    iVar2 = 0;
    iVar3 = 0;
  }
  local_14 = 0.0;
  local_10 = 0.0;
  if ((((iVar2 == 0 && iVar3 == 0) ||
       ((WorldMap_MapPosForGuid(iVar2,iVar3), DAT_007ffd74 == 0.0 && (DAT_007ffd74 == 0.0)))) &&
      (DAT_00b6e6d8 != 0 || DAT_00b6e6dc != 0)) && (iVar1 == 1)) {
    WorldMap_ProjectOverlayPoint(&local_8,&local_c);
    local_14 = local_8;
    local_10 = local_c;
  }
  lua_pushnumber((double)local_14);
  lua_pushnumber((double)local_10);
  iVar1 = Player_C_BattlefieldFlagTexture();
  if (iVar1 != 0) {
    Lua_PushCStringOrNil();
    return 3;
  }
  Lua_lua_pushnil();
  return 3;
}

