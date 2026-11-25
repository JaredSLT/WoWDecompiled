
void RegisterAtexit_After_creaturecache_wdb(void)

{
  Crt_AtexitMapOnexitResult(thunk_CreatureCache_WriteWdbAndReset);
  return;
}

