
void ClearB700b0ThroughBc_ThenAtexit(void)

{
  Clear_DAT_00b700b0_Through_DAT_00b700bc();
  RegisterAtexit_AfterClearB700b0();
  return;
}

