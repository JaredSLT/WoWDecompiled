
void RegisterAtexit_AfterZero_SheatheSoundLookups(void)

{
  Crt_AtexitMapOnexitResult(SheatheSoundLookups_FreeTable);
  return;
}

