
void PetNameCache_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_PetNameCache_SaveAndDestroy);
  return;
}

