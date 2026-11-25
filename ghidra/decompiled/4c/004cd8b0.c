
void AuctionBrowse_QsortRowsAndSignal(void)

{
  CRT_qsort(&DAT_00b72278,DAT_00b7261c,4,AuctionBrowse_CompareSortKeys);
  FrameScript_SignalEvent();
  return;
}

