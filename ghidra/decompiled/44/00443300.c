
void AsyncFileLoader_Register(void)

{
  Registration(0,DAT_008025a4);
  DAT_008856d0 = 0;
  DAT_00885684 = 0;
  DAT_00885668 = 0;
  DAT_008856d8 = 0;
  DAT_00885680 = thunk_SErr_TlsGetOrCachedError();
  Import_ResetEvent();
  SThread_CreateStoreHandle(&DAT_00885694,s_AsyncFileLoader_0083504c);
  return;
}

