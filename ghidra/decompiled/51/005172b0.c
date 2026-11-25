
undefined4 __fastcall UnitPVPName(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 local_404 [1024];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitPVPName__unit___00850ef8);
    return 0;
  }
  lua_tostring_Index2adr();
  lVar2 = ScriptEvents_ResolveUnitToken();
  if (lVar2 != 0) {
    iVar1 = TheTypedLookup(lVar2,0x3a9);
    if (iVar1 != 0) {
      Unit_C_FormatPvpName(local_404,0x400,1,0);
      Lua_PushCStringOrNil();
      return 1;
    }
    Lua_lua_pushnil();
  }
  return 1;
}

