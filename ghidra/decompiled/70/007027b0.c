
undefined4 Lua_GetTableAfterTostringCString(void)

{
  lua_tostring_Index2adr();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  return 1;
}

