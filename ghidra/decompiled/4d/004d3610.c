
undefined4 __fastcall GetSkillLineInfo(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  uint local_10;
  uint local_c;
  int *local_8;
  
  iVar5 = lua_isnumber();
  if (iVar5 == 0) {
    luaL_error(param_1,s_Usage__GetSkillLineInfo_index__00849eb4);
    return 0;
  }
  uVar10 = 0x90;
  uVar8 = TheActivePlayerGetter();
  iVar5 = TheTypedLookup(uVar8,uVar10);
  lua_tonumber();
  iVar6 = TheTruncateItCalls();
  if (iVar6 - 1U < DAT_00b731b8) {
    local_8 = *(int **)(DAT_00b7318c + (iVar6 - 1U) * 4);
  }
  else {
    local_8 = (int *)0x0;
  }
  if ((iVar5 != 0) && (local_8 != (int *)0x0)) {
    iVar6 = *local_8;
    if (iVar6 == 0) {
      iVar5 = local_8[1];
      if (((-1 < iVar5) && (iVar5 <= DAT_00c0d944)) && (*(int *)(DAT_00c0d940 + iVar5 * 4) != 0)) {
        Lua_PushCStringOrNil();
        lua_pushnumber(0,0x3ff00000);
        iVar5 = GetSkillLineInfo_MatchRowField();
        if (iVar5 == 0) {
          lua_pushnumber(0,0x3ff00000);
        }
        else {
          Lua_lua_pushnil();
        }
        lua_pushnumber(0,0);
        lua_pushnumber(0,0);
        lua_pushnumber(0,0);
        lua_pushnumber(0,0);
        Lua_lua_pushnil();
        Lua_lua_pushnil();
        Lua_lua_pushnil();
        lua_pushnumber(0,0);
        lua_pushnumber(0,0);
        return 0xc;
      }
    }
    else {
      if ((iVar6 < 0) || (DAT_00c0d930 < iVar6)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(DAT_00c0d92c + iVar6 * 4);
      }
      iVar7 = SkillLineAbility_FirstRaceClassMatch();
      if (iVar6 != 0) {
        Lua_PushCStringOrNil();
        Lua_lua_pushnil();
        Lua_lua_pushnil();
        iVar6 = ActivePlayer_FindU16StrideCAt848();
        lVar2 = **(longlong **)(iVar5 + 8);
        lVar9 = TheActivePlayerGetter();
        if (lVar9 == lVar2) {
          local_c = (uint)*(ushort *)(*(int *)(iVar5 + 0xe68) + (iVar6 * 3 + 0x213) * 4);
          if (local_c != 0) {
            local_c = local_c + *(ushort *)(*(int *)(iVar5 + 0xe68) + 0x852 + iVar6 * 0xc);
          }
        }
        else {
          local_c = 0;
        }
        lVar2 = **(longlong **)(iVar5 + 8);
        lVar9 = TheActivePlayerGetter();
        if (lVar9 == lVar2) {
          iVar1 = *(int *)(iVar5 + 0xe68) + iVar6 * 0xc;
          local_10 = (uint)*(ushort *)(iVar1 + 0x84e);
          if (local_10 != 0) {
            local_10 = local_10 + *(ushort *)(iVar1 + 0x852);
          }
        }
        else {
          local_10 = 0;
        }
        lVar2 = **(longlong **)(iVar5 + 8);
        lVar9 = TheActivePlayerGetter();
        if (lVar9 == lVar2) {
          sVar3 = *(short *)(*(int *)(iVar5 + 0xe68) + 0x84a + iVar6 * 0xc);
        }
        else {
          sVar3 = 0;
        }
        if (((*(uint *)(iVar7 + 0x10) & 0x400) != 0) && (local_10 = 1, 1 < local_c)) {
          local_c = 1;
        }
        lua_pushnumber((double)local_c);
        lua_pushnumber((double)(uint)local_8[4]);
        lVar2 = **(longlong **)(iVar5 + 8);
        lVar9 = TheActivePlayerGetter();
        if (lVar9 == lVar2) {
          sVar4 = *(short *)(*(int *)(iVar5 + 0xe68) + 0x850 + iVar6 * 0xc);
        }
        else {
          sVar4 = 0;
        }
        lua_pushnumber((double)(int)sVar4);
        lua_pushnumber((double)local_10);
        if ((sVar3 == 0) || ((*(byte *)(iVar7 + 0x10) & 0x20) == 0)) {
          Lua_lua_pushnil();
        }
        else {
          lua_pushnumber(0,0x3ff00000);
        }
        if ((((*(uint *)(iVar7 + 0x10) & 8) == 0) &&
            ((sVar3 != 0 || ((*(uint *)(iVar7 + 0x10) & 4) == 0)))) ||
           (iVar5 = Player_SkillLineField16(), iVar5 == 0)) {
          Lua_lua_pushnil();
        }
        else {
          lua_pushnumber((double)iVar5);
        }
        iVar5 = Player_LookupSkillRankCell();
        if (iVar5 == 0) {
          Lua_lua_pushnil();
        }
        else {
          lua_pushnumber((double)iVar5);
        }
        lua_pushnumber((double)*(int *)(iVar7 + 0x14));
        lua_pushnumber((double)(*(int *)(iVar7 + 0x1c) + 1));
        Lua_PushCStringOrNil();
        return 0xd;
      }
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  return 0xd;
}

