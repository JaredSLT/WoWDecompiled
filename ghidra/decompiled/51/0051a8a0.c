
undefined4 __fastcall UnitPVPRank(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitPVPRank__unit___00851430);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0)) {
    lua_pushnumber((double)*(byte *)(*(int *)(iVar1 + 0xe68) + 0x1f));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

