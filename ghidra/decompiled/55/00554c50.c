
void RegisterAtexit_After_itemcache_wdb(void)

{
  Crt_AtexitMapOnexitResult(thunk_ItemCache_WriteWdbAndReset);
  return;
}

