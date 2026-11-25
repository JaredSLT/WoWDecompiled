
void PageTextCache_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_PageTextCache_SaveAndDestroy);
  return;
}

