
void RegisterAtexit_AfterZero_PetPersonality(void)

{
  Crt_AtexitMapOnexitResult(PetPersonality_FreeTable);
  return;
}

