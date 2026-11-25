
undefined4 Lua_PushFieldBytesMsAsSeconds(void)

{
  int iVar1;
  
  iVar1 = Player_FieldBytesMsRemaining();
  lua_pushnumber((double)(iVar1 / 1000));
  return 1;
}

