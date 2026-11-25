
int __fastcall GetSpellTabInfo_PriorSum(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_1 < DAT_00b71170)) {
    iVar1 = 0;
    iVar2 = param_1 - 1;
    if (-1 < iVar2) {
      do {
        iVar1 = iVar1 + *(int *)(*(int *)(DAT_00b71160 + iVar2 * 4) + 4);
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
      return iVar1;
    }
  }
  return 0;
}

