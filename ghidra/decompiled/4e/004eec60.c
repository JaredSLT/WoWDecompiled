
undefined4 __fastcall SetZoom(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    SetWorldZoomIndex_Clamp5_Cvar();
    return 0;
  }
  luaL_error(param_1,s_Usage__SetZoom_level__0084c96c);
  return 0;
}

