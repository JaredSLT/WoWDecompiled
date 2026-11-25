
void InitThenAtexit_gameobjectcache_wdb(void)

{
  gameobjectcache_wdb();
  RegisterAtexit_After_gameobjectcache_wdb();
  return;
}

