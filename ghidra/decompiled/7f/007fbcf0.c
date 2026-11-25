
undefined4 Lua_PushCheckedStringLength(void)

{
  undefined4 local_8;
  
  Lua_CheckStringTag4StoreLen();
  lua_pushnumber((double)local_8);
  return 1;
}

