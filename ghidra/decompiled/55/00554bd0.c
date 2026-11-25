
void InitThenAtexit_itemnamecache_wdb(void)

{
  itemnamecache_wdb();
  RegisterAtexit_After_itemnamecache_wdb();
  return;
}

