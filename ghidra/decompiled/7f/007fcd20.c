
void __fastcall Lua_lstrlib_start_capture(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (0x1f < iVar1) {
    luaL_error(*(undefined4 *)(param_1 + 8),s_too_many_captures_0088232c);
  }
  *(undefined4 *)(param_1 + 0x14 + iVar1 * 8) = param_4;
  *(undefined4 *)(param_1 + 0x10 + iVar1 * 8) = param_2;
  *(int *)(param_1 + 0xc) = iVar1 + 1;
  iVar1 = Lua_lstrlib_match(param_3);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  return;
}

