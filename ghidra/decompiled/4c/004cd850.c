
void __fastcall AuctionBrowse_MoveSortKeyFrontAndQsort(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_00b725b0)[uVar2 * 2] == param_1) {
      DAT_00b725b4 = (&DAT_00b725b4)[uVar2 * 2];
      if (uVar2 == 0) {
        DAT_00b725b4 = (uint)(DAT_00b725b4 == 0);
      }
      else {
        puVar1 = &DAT_00b725ac + uVar2 * 2;
        do {
          puVar1[1] = puVar1[-1];
          puVar1[2] = *puVar1;
          puVar1 = puVar1 + -2;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      DAT_00b725b0 = param_1;
      AuctionBrowse_QsortRowsAndSignal();
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  AuctionBrowse_QsortRowsAndSignal();
  return;
}

