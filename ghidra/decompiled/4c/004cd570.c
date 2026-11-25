
void __thiscall AuctionHello_StoreHouseAndResetLists(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  GameUI_SetInteractGuid(DAT_00b72410);
  DAT_00b725f8 = param_2;
  DAT_00b725fc = param_3;
  DAT_00b72638 = 0;
  DAT_00b7263c = 1;
  DAT_00b72640 = 1;
  DAT_00b7261c = 0;
  DAT_00b72620 = 0;
  DAT_00b72624 = 0;
  DAT_00b72628 = 0;
  DAT_00b7262c = 0;
  DAT_00b72630 = 0;
  DAT_00b72650 = 0;
  DAT_00b72654 = 0;
  DAT_00b72600 = param_1;
  GameUI_ClearItemLockAndSignal();
  FrameScript_SignalEvent();
  return;
}

