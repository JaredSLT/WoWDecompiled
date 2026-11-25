
void QuestCache_RegisterAtexitSaveAndDestroy(void)

{
  Crt_AtexitMapOnexitResult(thunk_QuestCache_SaveAndDestroy);
  return;
}

