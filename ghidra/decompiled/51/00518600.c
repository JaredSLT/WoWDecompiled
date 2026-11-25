
undefined4 __fastcall UnitStat(undefined4 param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int local_8;
  
  iVar3 = Lua_TypeTagIs3Or4();
  if ((iVar3 == 0) || (iVar3 = lua_isnumber(), iVar3 == 0)) {
    luaL_error(param_1,s_Usage__UnitStat__unit___statInde_00851158);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar3 = ScriptEvents_LookupUnit();
  lua_tonumber();
  iVar4 = TheTruncateItCalls();
  iVar4 = iVar4 + -1;
  if ((-1 < iVar4) && (iVar4 < 5)) {
    if ((iVar3 == 0) || ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 3 & 1) == 0)) {
      lua_pushnumber(0,0);
      lua_pushnumber(0,0);
    }
    else {
      lua_pushnumber((double)*(int *)(*(int *)(iVar3 + 0x110) + 0x240 + iVar4 * 4));
      uVar1 = *(uint *)(*(int *)(iVar3 + 0x110) + 0x240 + iVar4 * 4);
      lua_pushnumber((double)(int)(((int)uVar1 < 0) - 1 & uVar1));
      lVar2 = **(longlong **)(iVar3 + 8);
      lVar5 = TheActivePlayerGetter();
      if (lVar5 == lVar2) {
        lVar2 = **(longlong **)(iVar3 + 8);
        lVar5 = TheActivePlayerGetter();
        if (lVar5 == lVar2) {
          local_8 = *(int *)(*(int *)(iVar3 + 0xe68) + 0xf74 + iVar4 * 4);
        }
        else {
          local_8 = 0;
        }
        lua_pushnumber((double)local_8);
        lVar2 = **(longlong **)(iVar3 + 8);
        lVar5 = TheActivePlayerGetter();
        if (lVar5 != lVar2) {
          lua_pushnumber(0);
          return 4;
        }
        lua_pushnumber((double)*(int *)(*(int *)(iVar3 + 0xe68) + 0xf88 + iVar4 * 4));
        return 4;
      }
    }
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    return 4;
  }
  luaL_error(param_1,s_Invalid_stat_index_in_UnitStat_0085117c);
  return 0;
}

