
undefined4 __fastcall UnitIsUnit(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = Lua_TypeTagIs3Or4(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__UnitIsUnit__unit____other_00850d40);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  uVar3 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,uVar3,0x7fffffff);
  if (iVar1 == 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  lVar4 = ScriptEvents_ResolveUnitToken();
  lVar5 = ScriptEvents_ResolveUnitToken();
  if ((lVar4 != 0) && (lVar5 == lVar4)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

