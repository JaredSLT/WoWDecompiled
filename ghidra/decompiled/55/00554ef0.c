
void wowcache_wdb_InitThenRegisterAtexit(void)

{
  wowcache_wdb();
  Wdb8_RegisterAtexitSaveAndDestroy();
  return;
}

