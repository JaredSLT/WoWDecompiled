
void questcache_wdb_InitThenRegisterAtexit(void)

{
  questcache_wdb();
  QuestCache_RegisterAtexitSaveAndDestroy();
  return;
}

