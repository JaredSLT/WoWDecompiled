
void TradeFrame_RefreshSlotForGuid(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0 || param_2 != 0) {
    iVar1 = 0;
    while (((&DAT_00b716d0)[iVar1 * 2] != param_1 || ((&DAT_00b716d4)[iVar1 * 2] != param_2))) {
      iVar1 = iVar1 + 1;
      if (6 < iVar1) {
        return;
      }
    }
    TradeFrame_CommitSlotAndSignal((&DAT_00b716d0)[iVar1 * 2],(&DAT_00b716d4)[iVar1 * 2],(&DAT_00b715e8)[iVar1 * 2],
                 (&DAT_00b715ec)[iVar1 * 2]);
  }
  return;
}

