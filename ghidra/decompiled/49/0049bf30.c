
uint __fastcall GetChannelName_RecordForIndex(int param_1)

{
  int iVar1;
  
  if ((0 < param_1) && (param_1 <= DAT_00b4fe00)) {
    iVar1 = param_1 * 0xa0 + DAT_00b4fe04;
    if (*(int *)(iVar1 + -0xa0) == param_1) {
      return (*(int *)(iVar1 + -4) != 0) - 1 & iVar1 - 0xa0U;
    }
  }
  return 0;
}

