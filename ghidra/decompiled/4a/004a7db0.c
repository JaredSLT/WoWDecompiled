
undefined4 __fastcall SetMapZoom(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetMapZoom_continentIndex_00845408);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
  }
  Player_C_BuildWorldMapOverlay();
  return 0;
}

