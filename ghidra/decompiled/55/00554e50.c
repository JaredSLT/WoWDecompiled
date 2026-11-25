
void petitioncache_wdb_InitThenRegisterAtexit(void)

{
  petitioncache_wdb();
  PetitionCache_RegisterAtexitSaveAndDestroy();
  return;
}

