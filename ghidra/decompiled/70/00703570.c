
void Lua_SetCStringFieldBoolean(void)

{
  Lua_PushCStringOrNil();
  lua_pushboolean();
  luaV_settable_NilIndexPop();
  return;
}

