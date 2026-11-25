
void OsNet_ShutdownIfC2a630(void)

{
  if (DAT_00c2a630 != '\0') {
    thunk_OsNet_DecFlagShutdownSubsystems();
    return;
  }
  return;
}

