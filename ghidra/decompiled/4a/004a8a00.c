
undefined4 __fastcall GetMapOverlayInfo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_108 [260];
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetMapOverlayInfo_index__0084552c);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (iVar2 - 1U < DAT_00b6e6b4) {
    iVar2 = *(int *)(DAT_00b6e630 + (iVar2 - 1U) * 4);
    if (iVar2 < 0) goto LAB_004a8b53;
  }
  else {
    iVar2 = 0;
  }
  if ((iVar2 <= DAT_00c0d598) && (iVar2 = *(int *)(DAT_00c0d594 + iVar2 * 4), iVar2 != 0)) {
    iVar1 = *(int *)(iVar2 + 4);
    if (((iVar1 < 0) || (DAT_00c0d5c0 < iVar1)) ||
       (iVar1 = *(int *)(DAT_00c0d5bc + iVar1 * 4), iVar1 == 0)) {
      SStr_PrintfVaStack(local_108,0x104,s_Interface_WorldMap_World__s_008454f4,
                   *(undefined4 *)(iVar2 + 0x20));
    }
    else {
      SStr_PrintfVaStack(local_108,0x104,s_Interface_WorldMap__s__s_00845510,*(undefined4 *)(iVar1 + 0xc),
                   *(undefined4 *)(iVar2 + 0x20));
    }
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(int *)(iVar2 + 0x24));
    lua_pushnumber((double)*(int *)(iVar2 + 0x28));
    lua_pushnumber((double)*(int *)(iVar2 + 0x2c));
    lua_pushnumber((double)*(int *)(iVar2 + 0x30));
    lua_pushnumber((double)*(int *)(iVar2 + 0x18));
    lua_pushnumber((double)*(int *)(iVar2 + 0x1c));
    return 7;
  }
LAB_004a8b53:
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 7;
}

