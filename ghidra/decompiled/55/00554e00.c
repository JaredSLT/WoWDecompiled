
void petnamecache_wdb_InitThenRegisterAtexit(void)

{
  petnamecache_wdb();
  PetNameCache_RegisterAtexitSaveAndDestroy();
  return;
}

