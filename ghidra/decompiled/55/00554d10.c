
void guildcache_wdb_InitThenRegisterAtexit(void)

{
  guildcache_wdb();
  GuildStats_RegisterAtexitSaveAndDestroy();
  return;
}

