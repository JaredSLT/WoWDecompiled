
void GuildStats_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_GuildStats_SaveAndDestroy);
  return;
}

