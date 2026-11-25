
undefined4 __fastcall GetRaidRosterInfo(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_14;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetRaidRosterInfo_index__008474a0);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((iVar2 - 1U < DAT_00b713e0) &&
     (puVar1 = (undefined4 *)(&DAT_00b712a8)[iVar2 - 1U], puVar1 != (undefined4 *)0x0)) {
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_24 = NameCache_GetOrQuery(*puVar1,puVar1[1],&uStack_30,0,0,0);
    if (iStack_24 != 0) {
      Lua_PushCStringOrNil();
      lua_pushnumber((double)(int)puVar1[3]);
      uStack_20 = puVar1[2] + 1;
      uStack_1c = 0;
      lua_pushnumber((double)uStack_20);
      iStack_14 = TheTypedLookup(*puVar1,puVar1[1],0x2a4);
      if (iStack_14 == 0) {
        if ((*(byte *)(puVar1 + 6) & 1) == 0) {
          dVar4 = 0.0;
        }
        else {
          uStack_1c = (uint)*(ushort *)((int)puVar1 + 0x22);
          dVar4 = (double)uStack_1c;
        }
      }
      else {
        dVar4 = (double)*(int *)(*(int *)(iStack_14 + 0x110) + 0x70);
      }
      lua_pushnumber(dVar4);
      iVar2 = *(int *)(iStack_24 + 0x140);
      if (((iVar2 < 0) || (DAT_00c0def8 < iVar2)) ||
         (iStack_24 = *(int *)(DAT_00c0def4 + iVar2 * 4), iStack_24 == 0)) {
        Lua_lua_pushnil();
        Lua_lua_pushnil();
      }
      else {
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
      }
      uVar3 = DAT_00b4e314;
      if (iStack_14 == 0) {
        if ((*(byte *)(puVar1 + 6) & 1) != 0) {
          uVar3 = (uint)*(ushort *)(puVar1 + 9);
          goto LAB_004bb744;
        }
        FrameScript_GetText();
        Lua_PushCStringOrNil();
        Lua_lua_pushnil();
      }
      else {
LAB_004bb744:
        if ((((int)uVar3 < 0) || (DAT_00c0e04c < (int)uVar3)) ||
           (*(int *)(DAT_00c0e048 + uVar3 * 4) == 0)) {
          Lua_lua_pushnil();
        }
        else {
          Lua_PushCStringOrNil();
        }
        lua_pushnumber(0,0x3ff00000);
        if (iStack_14 != 0) {
          if (*(int *)(*(int *)(iStack_14 + 0x110) + 0x40) < 1) {
            lua_pushnumber(0,0x3ff00000);
            return 9;
          }
          goto LAB_004bb805;
        }
      }
      if (((*(byte *)(puVar1 + 6) & 4) != 0) && ((*(byte *)(puVar1 + 6) & 1) != 0)) {
        lua_pushnumber(0,0x3ff00000);
        return 9;
      }
      goto LAB_004bb805;
    }
  }
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0x3ff00000);
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
LAB_004bb805:
  Lua_lua_pushnil();
  return 9;
}

