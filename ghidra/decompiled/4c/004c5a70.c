
undefined4 __fastcall GetWorldStateUIInfo(undefined4 param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetWorldStateUIInfo_index_00848488);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b71e78) {
    iVar1 = *(int *)(DAT_00b71e7c + (iVar1 - 1U) * 4);
    if (iVar1 < 0) goto LAB_004c5be5;
  }
  else {
    iVar1 = 0;
  }
  if ((iVar1 <= DAT_00c0d570) && (iVar1 = *(int *)(DAT_00c0d56c + iVar1 * 4), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x5c) == 0) {
      dVar2 = 1.0;
    }
    else {
      iVar1 = WorldState_ValueAtId();
      dVar2 = (double)iVar1;
    }
    lua_pushnumber(dVar2);
    WorldState_ExpandWTokenText();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    iVar1 = WorldState_ValueAtId();
    lua_pushnumber((double)iVar1);
    iVar1 = WorldState_ValueAtId();
    lua_pushnumber((double)iVar1);
    iVar1 = WorldState_ValueAtId();
    lua_pushnumber((double)iVar1);
    return 10;
  }
LAB_004c5be5:
  lua_pushnumber(0,0);
  return 1;
}

