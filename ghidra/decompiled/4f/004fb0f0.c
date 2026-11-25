
void Merchant_ReleaseQueryAndSignal(void)

{
  bool bVar1;
  
  bVar1 = DAT_00bddfb0 == 0;
  if (!bVar1) {
    DAT_00bddfb0 = DAT_00bddfb0 + -1;
    bVar1 = DAT_00bddfb0 == 0;
  }
  if ((bVar1) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) {
    FrameScript_SignalEvent();
    return;
  }
  return;
}

