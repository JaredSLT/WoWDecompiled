
void InitThenAtexit_creaturecache_wdb(void)

{
  creaturecache_wdb();
  RegisterAtexit_After_creaturecache_wdb();
  return;
}

