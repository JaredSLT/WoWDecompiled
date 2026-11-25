
void AuctionBidder_DecPendingThenQsort(void)

{
  if ((DAT_00b7264c == 0) || (DAT_00b7264c = DAT_00b7264c + -1, DAT_00b7264c == 0)) {
    AuctionBidder_QsortRowsAndSignal();
  }
  return;
}

