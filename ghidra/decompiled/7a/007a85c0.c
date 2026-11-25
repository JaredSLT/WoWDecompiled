
void StaticInit_SoundFileObject_ZeroArrayGlobals(void)

{
  SoundFileObject_ZeroArrayGlobals();
  RegisterAtexit_SoundFileObject();
  return;
}

