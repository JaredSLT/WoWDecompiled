
void RegisterAtexit_After_npccache_wdb(void)

{
  Crt_AtexitMapOnexitResult(thunk_NPCCache_WriteWdbAndReset);
  return;
}

