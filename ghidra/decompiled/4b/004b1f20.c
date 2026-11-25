
void ClearB71158Through64_ThenAtexit(void)

{
  Clear_DAT_00b71158_Through_DAT_00b71164();
  RegisterAtexit_AfterClearB71158();
  return;
}

