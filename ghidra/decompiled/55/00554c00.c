
void RegisterAtexit_After_itemnamecache_wdb(void)

{
  Crt_AtexitMapOnexitResult(thunk_ItemNameCache_WriteWdbAndReset);
  return;
}

