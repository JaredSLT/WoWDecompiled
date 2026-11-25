
void AuctionBidder_QsortRowsAndSignal(void)

{
  CRT_qsort(&DAT_00b72470,DAT_00b7262c,4,AuctionOwned_CompareSortKeys);
  FrameScript_SignalEvent();
  return;
}

