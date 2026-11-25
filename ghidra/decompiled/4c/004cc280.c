
void AuctionHouse_ClearSession(void)

{
  GameUI_ClearItemLockAndSignal();
  DAT_00b725f8 = 0;
  DAT_00b725fc = 0;
  DAT_00b72600 = 0;
  DAT_00b7261c = 0;
  DAT_00b72620 = 0;
  DAT_00b72624 = 0;
  DAT_00b72628 = 0;
  DAT_00b7262c = 0;
  DAT_00b72630 = 0;
  DAT_00b72638 = 0;
  DAT_00b7263c = 0;
  DAT_00b72640 = 0;
  DAT_00b72644 = 0;
  DAT_00b72648 = 0;
  DAT_00b7264c = 0;
  DAT_00849058 = 0xffffffff;
  DAT_0084905c = 0xffffffff;
  DAT_00849060 = 0xffffffff;
  return;
}

