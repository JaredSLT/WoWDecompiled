
void __fastcall AuctionBidder_MoveSortKeyFrontAndQsort(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_00b72548)[uVar2 * 2] == param_1) {
      DAT_00b7254c = (&DAT_00b7254c)[uVar2 * 2];
      if (uVar2 == 0) {
        DAT_00b7254c = (uint)(DAT_00b7254c == 0);
      }
      else {
        puVar1 = &DAT_00b72544 + uVar2 * 2;
        do {
          puVar1[1] = puVar1[-1];
          puVar1[2] = *puVar1;
          puVar1 = puVar1 + -2;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      DAT_00b72548 = param_1;
      AuctionBidder_QsortRowsAndSignal();
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  AuctionBidder_QsortRowsAndSignal();
  return;
}

