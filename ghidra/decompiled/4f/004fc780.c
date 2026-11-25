
void thunk_TradeSkill_CancelItemQueries(void)

{
  uint uVar1;
  
  if (DAT_00bde048 != 0) {
    uVar1 = 0;
    if (DAT_00bde04c != 0) {
      do {
        ItemStats_CancelCallback(**(undefined4 **)(DAT_00bddfc0 + uVar1 * 4),TradeSkill_DecPendingAndRebuild,0);
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00bde04c);
    }
    DAT_00bde048 = 0;
  }
  return;
}

