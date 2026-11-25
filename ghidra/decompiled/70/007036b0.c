
undefined4 Lua_GetCStringFieldTruthy(void)

{
  undefined4 uVar1;
  
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  uVar1 = Lua_TruthyFromIndex2adr();
  Lua_lua_settop();
  return uVar1;
}

