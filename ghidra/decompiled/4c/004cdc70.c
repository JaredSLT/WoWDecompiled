
void __fastcall AuctionOwned_MoveSortKeyFrontAndQsort(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_00b72420)[uVar2 * 2] == param_1) {
      DAT_00b72424 = (&DAT_00b72424)[uVar2 * 2];
      if (uVar2 == 0) {
        DAT_00b72424 = (uint)(DAT_00b72424 == 0);
      }
      else {
        puVar1 = &DAT_00b7241c + uVar2 * 2;
        do {
          puVar1[1] = puVar1[-1];
          puVar1[2] = *puVar1;
          puVar1 = puVar1 + -2;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      DAT_00b72420 = param_1;
      AuctionOwned_QsortRowsAndSignal();
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  AuctionOwned_QsortRowsAndSignal();
  return;
}

