
undefined4 __fastcall UnitXPMax(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitXPMax__unit___00850f2c);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar2 = ScriptEvents_LookupUnit();
  if ((iVar2 != 0) && ((*(uint *)(*(longlong **)(iVar2 + 8) + 1) >> 4 & 1) != 0)) {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar3 = TheActivePlayerGetter();
    if (lVar3 == lVar1) {
      local_8 = *(int *)(*(int *)(iVar2 + 0xe68) + 0x844);
    }
    else {
      local_8 = 0;
    }
    lua_pushnumber((double)local_8);
    return 1;
  }
  lua_pushnumber();
  return 1;
}

