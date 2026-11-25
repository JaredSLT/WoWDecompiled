
void ClearB710f0ThroughFc_ThenAtexit(void)

{
  Clear_DAT_00b710f0_Through_DAT_00b710fc();
  RegisterAtexit_AfterClearB710f0();
  return;
}

