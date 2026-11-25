
void RegisterAtexit_After_gameobjectcache_wdb(void)

{
  Crt_AtexitMapOnexitResult(thunk_GameObjectCache_WriteWdbAndReset);
  return;
}

