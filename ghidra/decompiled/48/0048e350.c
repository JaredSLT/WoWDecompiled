
undefined4 Lua_PushAddOnCount(void)

{
  uint uVar1;
  
  uVar1 = AddOn_GetCount();
  lua_pushnumber((double)uVar1);
  return 1;
}

