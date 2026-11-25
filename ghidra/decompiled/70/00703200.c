
undefined4 lua_PushNblocksShr10_AndField10Plus24(void)

{
  int iVar1;
  
  iVar1 = lua_G_nblocksShr10();
  lua_pushnumber((double)iVar1);
  iVar1 = Shr10_Field10_Plus24();
  lua_pushnumber((double)iVar1);
  return 2;
}

