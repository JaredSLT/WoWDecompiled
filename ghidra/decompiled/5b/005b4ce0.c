
void StaticInit_Reset_c2a36c_ThenRegisterAtexit(void)

{
  Reset_DAT_00c2a36c_And_Clear_DAT_00c2a378();
  RegisterAtexit_SMemFree_c2a378();
  return;
}

