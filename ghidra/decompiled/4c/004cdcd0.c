
void AuctionOwned_QsortRowsAndSignal(void)

{
  CRT_qsort(&DAT_00b72340,DAT_00b72624,4,AuctionBidder_CompareSortKeys);
  FrameScript_SignalEvent();
  return;
}

