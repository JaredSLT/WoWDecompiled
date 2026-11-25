
undefined4 __fastcall GetBattlefieldScore(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_160 [312];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetBattlefieldScore_index_00845dcc);
    return 0;
  }
  luaD_checkstack();
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  if ((iVar3 - 1U < DAT_00b6ebc0) &&
     (puVar1 = (undefined4 *)(&DAT_00b6e880)[iVar3 - 1U], puVar1 != (undefined4 *)0x0)) {
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_1c = NameCache_GetOrQuery(*puVar1,puVar1[1],&uStack_28,0,0,0);
    if (iStack_1c != 0) {
      if (*(char *)(iStack_1c + 0x30) == '\0') {
        SStr_CopyCapped(auStack_160,iStack_1c,0x131);
      }
      else {
        SStr_PrintfVaStack(auStack_160,0x131,s__s__s_00845c40,iStack_1c,iStack_1c + 0x30);
      }
      Lua_PushCStringOrNil();
      uStack_18 = puVar1[2];
      uStack_14 = 0;
      lua_pushnumber((double)uStack_18);
      uStack_18 = puVar1[3];
      uStack_14 = 0;
      lua_pushnumber((double)uStack_18);
      uStack_18 = puVar1[4];
      uStack_14 = 0;
      lua_pushnumber((double)uStack_18);
      uStack_18 = puVar1[5];
      uStack_14 = 0;
      lua_pushnumber((double)uStack_18);
      lua_pushnumber((double)(int)puVar1[6]);
      lua_pushnumber((double)(int)puVar1[7]);
      iVar2 = iStack_1c;
      iVar3 = *(int *)(iStack_1c + 0x138);
      if (((iVar3 < 0) || (DAT_00c0dee4 < iVar3)) || (*(int *)(DAT_00c0dee0 + iVar3 * 4) == 0)) {
        Lua_lua_pushnil();
      }
      else {
        Lua_PushCStringOrNil();
      }
      iVar3 = *(int *)(iVar2 + 0x140);
      if (((-1 < iVar3) && (iVar3 <= DAT_00c0def8)) && (*(int *)(DAT_00c0def4 + iVar3 * 4) != 0)) {
        Lua_PushCStringOrNil();
        return 9;
      }
      goto LAB_004abc29;
    }
  }
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
LAB_004abc29:
  Lua_lua_pushnil();
  return 9;
}

