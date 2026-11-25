
void Init_ce8828_Table_RegisterEmptyAtExit(void)

{
  StorePresets_ce8828_PackColors_CopySix();
  Crt_AtexitMapOnexitResult(RetOnly_393);
  return;
}

