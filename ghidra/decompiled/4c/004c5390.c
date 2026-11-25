
void RegisterAtexit_AfterWorldStateHash_Reset_b71eac(void)

{
  Crt_AtexitMapOnexitResult(TSExplicitList_WORLDSTATE_StaticDtor);
  return;
}

