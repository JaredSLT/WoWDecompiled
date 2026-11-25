
void InitThenAtexit_namecache_wdb(void)

{
  namecache_wdb();
  NameCache_RegisterAtexitSaveAndDestroy();
  return;
}

