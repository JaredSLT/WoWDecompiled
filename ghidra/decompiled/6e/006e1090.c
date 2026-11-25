
void RegisterAtexit_AfterInitSelfList_cecafc(void)

{
  Crt_AtexitMapOnexitResult(SPELLHISTORY_FreeNodes);
  return;
}

