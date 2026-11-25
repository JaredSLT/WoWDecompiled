
void RegisterAtexit_SoundFileObject(void)

{
  Crt_AtexitMapOnexitResult(SoundFileObject_FreeArray);
  return;
}

