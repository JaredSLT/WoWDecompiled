
void Wdb8_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_DBCache_Wdb8_SaveAndDestroy);
  return;
}

