
undefined4 __fastcall GetFactionInfo(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetFactionInfo_index__0084a298);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar3 = FactionIndex_ReadEntryPlus4();
  if (((iVar3 < 0) || (DAT_00c0dd54 < iVar3)) || (*(int *)(DAT_00c0dd50 + iVar3 * 4) == 0)) {
    uVar6 = 0;
    if (DAT_00b736b0 != 0) {
      do {
        if (*(int *)(&DAT_00b736c0)[uVar6] == iVar3) {
          if ((uVar6 < 0x20) && (-2 < *(int *)(&DAT_00b736c0)[uVar6])) {
            FrameScript_GetText();
            Lua_PushCStringOrNil();
            Lua_PushCStringOrNil();
            lua_pushnumber(0,0x3ff00000);
            lua_pushnumber(0,0);
            lua_pushnumber(0,0);
            lua_pushnumber(0,0);
            Lua_lua_pushnil();
            Lua_lua_pushnil();
            lua_pushnumber(0,0x3ff00000);
            if ((1 << ((byte)uVar6 & 0x1f) & DAT_0084a0a4) == 0) {
              lua_pushnumber(0,0x3ff00000);
              Lua_lua_pushnil();
              return 0xb;
            }
            goto LAB_004d6735;
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < DAT_00b736b0);
    }
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0x3ff00000);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
LAB_004d6735:
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    iVar4 = Faction_RankFromIndexedBar();
    lua_pushnumber((double)(iVar4 + 1));
    iVar1 = *(int *)(&DAT_00809290 + iVar4 * 4);
    iVar5 = Faction_IndexedBarSum();
    lua_pushnumber((double)*(int *)(&DAT_0080928c + iVar4 * 4));
    lua_pushnumber((double)iVar1);
    lua_pushnumber((double)iVar5);
    cVar2 = Faction_Bit1OfIndexedByte();
    if (cVar2 == '\0') {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    if ((iVar5 < -3000) || (cVar2 = Faction_PeaceForcedBit(), cVar2 != '\0')) {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    if (DAT_00b736b0 != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(&DAT_00b736c0)[uVar6] == iVar3) {
          if (-1 < (int)uVar6) {
            lua_pushnumber(0,0x3ff00000);
            if ((0x1f < uVar6) || ((1 << ((byte)uVar6 & 0x1f) & DAT_0084a0a4) != 0))
            goto LAB_004d6657;
            lua_pushnumber(0,0x3ff00000);
            goto LAB_004d665e;
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < DAT_00b736b0);
    }
    Lua_lua_pushnil();
LAB_004d6657:
    Lua_lua_pushnil();
LAB_004d665e:
    cVar2 = Player_C_IsWatchedFaction();
    if (cVar2 != '\0') {
      lua_pushnumber(0,0x3ff00000);
      return 0xb;
    }
  }
  Lua_lua_pushnil();
  return 0xb;
}

