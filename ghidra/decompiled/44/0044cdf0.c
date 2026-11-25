
void InitB05d38_ThenRegisterAtexit(void)

{
  InitB05d38VtableAndResetListB05d40();
  RegisterAtexit_AfterInitB05d38();
  return;
}

