
void luaH_rehash(void)

{
  int iVar1;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  luaH_countLog2IntKeys(local_8);
  iVar1 = Lua_luaO_log2();
  Lua_ltable_resize(local_c,iVar1 + 1);
  return;
}

