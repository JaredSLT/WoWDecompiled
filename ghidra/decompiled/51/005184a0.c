
undefined4 __fastcall UnitResistance(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if ((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__UnitResistance__unit___re_008510fc);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar2 = ScriptEvents_LookupUnit();
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  if ((-1 < iVar3) && (iVar3 < 7)) {
    local_c = 0;
    local_10 = 0;
    local_14 = 0;
    local_8 = 0;
    if ((iVar2 != 0) && ((*(uint *)(*(longlong **)(iVar2 + 8) + 1) >> 3 & 1) != 0)) {
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar4 = TheActivePlayerGetter();
      if (lVar4 == lVar1) {
        ActivePlayer_SplitIndexedE68(iVar3,&local_8,&local_c,local_18,&local_10,&local_14);
      }
      else {
        local_c = *(uint *)(*(int *)(iVar2 + 0x110) + 0x254 + iVar3 * 4);
        local_c = local_c & ((int)local_c < 1) - 1;
        local_8 = local_c;
      }
    }
    lua_pushnumber((double)(int)local_8);
    lua_pushnumber((double)(int)local_c);
    lua_pushnumber((double)local_10);
    lua_pushnumber((double)local_14);
    return 4;
  }
  luaL_error(param_1,s_Invalid_resistance_index_in_Unit_0085112c);
  return 0;
}

