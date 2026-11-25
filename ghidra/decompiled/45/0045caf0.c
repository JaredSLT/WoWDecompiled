
void IMPACTSOUNDARRAY_FillBd4ThenSync(void)

{
  Fill_DAT_00b06bd4_from_DAT_00c0d5c8();
  IMPACTSOUNDARRAY_SyncSavedCount();
  return;
}

