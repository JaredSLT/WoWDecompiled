
void DictionaryRecord_RegisterAtexit(void)

{
  Crt_AtexitMapOnexitResult(DictionaryRecord_AtexitFree);
  return;
}

