
undefined4 Lua_PushSpiritHealerSeconds(void)

{
  int iVar1;
  
  iVar1 = Player_SpiritHealerMsRemaining();
  lua_pushnumber((double)(iVar1 / 1000));
  return 1;
}

