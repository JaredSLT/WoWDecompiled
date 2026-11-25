
void CharacterSelectionDisplay_RegisterAtexit(void)

{
  Crt_AtexitMapOnexitResult(CharacterSelectionDisplay_AtexitRelease);
  return;
}

