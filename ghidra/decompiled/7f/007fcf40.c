
void __fastcall Lua_lstrlib_push_onecapture(int *param_1,int param_2)

{
  if (param_1[param_2 * 2 + 5] == -1) {
    luaL_error(param_1[2],s_unfinished_capture_00882370);
  }
  else if (param_1[param_2 * 2 + 5] == -2) {
    lua_pushnumber((double)((param_1[param_2 * 2 + 4] - *param_1) + 1));
    return;
  }
  lua_pushstring();
  return;
}

