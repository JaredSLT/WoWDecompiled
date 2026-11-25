
void Lua_SetCStringFieldNumber(int param_1)

{
  Lua_PushCStringOrNil();
  lua_pushnumber((double)param_1);
  luaV_settable_NilIndexPop();
  return;
}

