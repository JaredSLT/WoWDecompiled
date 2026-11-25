
void itemtextcache_wdb_InitThenRegisterAtexit(void)

{
  itemtextcache_wdb();
  ItemText_RegisterAtexitSaveAndDestroy();
  return;
}

