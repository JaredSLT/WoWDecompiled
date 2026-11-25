
undefined4 TradeFrame_RequestReady(void)

{
  if ((DAT_00c4bec8 != 0) && (DAT_00c4becc != 0)) {
    return 1;
  }
  return 0;
}

