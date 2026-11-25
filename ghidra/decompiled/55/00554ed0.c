
void ItemText_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_DBCache_ItemText_SaveAndDestroy);
  return;
}

