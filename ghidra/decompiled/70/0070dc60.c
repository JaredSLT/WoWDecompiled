
void InitIdentity_DAT00cf0470_ThenAtexit(void)

{
  StoreIdentityMatrix_DAT_00cf0470();
  Atexit_RegisterEmptyAfterIdentityInit();
  return;
}

