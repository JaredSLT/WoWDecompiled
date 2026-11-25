
void __fastcall Lua_lstrlib_check_capture(int param_1,int param_2)

{
  param_2 = param_2 + -0x31;
  if (((param_2 < 0) || (*(int *)(param_1 + 0xc) <= param_2)) ||
     (*(int *)(param_1 + 0x14 + param_2 * 8) == -1)) {
    luaL_error(*(undefined4 *)(param_1 + 8),s_invalid_capture_index_00882358);
  }
  return;
}

