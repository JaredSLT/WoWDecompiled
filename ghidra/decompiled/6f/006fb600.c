
void Lua_ldump_luaU_dump(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  local_c = param_1;
  Lua_ldump_DumpHeader();
  Lua_ldump_DumpFunction(local_10);
  return;
}

