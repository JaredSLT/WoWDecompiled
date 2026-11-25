
undefined4 __fastcall Lua_luaB_assert(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  Lua_ErrorValueExpected();
  iVar1 = Lua_TruthyFromIndex2adr();
  if (iVar1 == 0) {
    uVar2 = Lua_CheckOrMeasureCString(s_assertion_failed__00872bdc,0);
    uVar2 = luaL_error(param_1,&DAT_0082e280,uVar2);
    return uVar2;
  }
  Lua_lua_settop();
  return 1;
}

