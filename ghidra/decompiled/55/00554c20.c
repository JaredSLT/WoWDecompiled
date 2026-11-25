
void InitThenAtexit_itemcache_wdb(void)

{
  itemcache_wdb();
  RegisterAtexit_After_itemcache_wdb();
  return;
}

