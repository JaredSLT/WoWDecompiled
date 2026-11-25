
undefined4 AddOn_GetCount_PushNumber(void)

{
  uint uVar1;
  
  uVar1 = AddOn_GetCount();
  lua_pushnumber((double)uVar1);
  return 1;
}

