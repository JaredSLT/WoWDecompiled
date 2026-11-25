
void Glue_StartLoginIfIdle(void)

{
  if (DAT_00b41da0 == 0) {
    DAT_00b41da0 = 2;
    ClientServices_GetNetConnection();
    NetClient_ZeroScratchThenRealmList();
    return;
  }
  return;
}

