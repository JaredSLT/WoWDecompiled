
void InitThenAtexit_npccache_wdb(void)

{
  npccache_wdb();
  RegisterAtexit_After_npccache_wdb();
  return;
}

