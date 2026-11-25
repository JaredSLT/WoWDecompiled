
void Lua_RawGetNamedGlobal(void)

{
  Lua_PushCStringOrNil();
  luaH_get_CopyBelowTopFixNil();
  return;
}

