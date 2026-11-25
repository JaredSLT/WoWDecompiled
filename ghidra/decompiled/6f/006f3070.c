
int __fastcall Lua_lua_gettop(int param_1)

{
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc) >> 4;
}

