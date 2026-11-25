
undefined4 GuildEmblem_LuaPushDesignCost(void)

{
  uint uVar1;
  
  uVar1 = Player_GuildEmblemReturns100000();
  lua_pushnumber((double)uVar1);
  return 1;
}

