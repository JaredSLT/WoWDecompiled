
void ClearB700a4ThroughAc_ThenAtexit(void)

{
  Clear_DAT_00b700a4_Through_DAT_00b700ac();
  RegisterAtexit_AfterClearB700a4();
  return;
}

