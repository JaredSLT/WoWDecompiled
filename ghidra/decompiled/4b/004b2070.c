
void ClearB71100Through0c_ThenAtexit(void)

{
  Clear_DAT_00b71100_Through_DAT_00b7110c();
  RegisterAtexit_AfterClearB71100();
  return;
}

