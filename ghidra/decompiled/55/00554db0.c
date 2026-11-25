
void pagetextcache_wdb_InitThenRegisterAtexit(void)

{
  pagetextcache_wdb();
  PageTextCache_RegisterAtexitSaveAndDestroy();
  return;
}

