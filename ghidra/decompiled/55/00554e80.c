
void PetitionCache_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_PetitionCache_SaveAndDestroy);
  return;
}

