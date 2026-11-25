
void StaticInit_SoundFileObjectCache_CriticalSection(void)

{
  thunk_Import_InitializeCriticalSection_8_Alt10();
  RegisterAtexit_SoundFileObjectCache_CriticalSection();
  return;
}

