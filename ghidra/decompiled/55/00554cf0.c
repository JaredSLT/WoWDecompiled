
void NameCache_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_NameCache_SaveAndDestroy);
  return;
}

