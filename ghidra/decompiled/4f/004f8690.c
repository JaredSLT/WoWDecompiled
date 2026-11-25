
undefined4 __fastcall BankBagSlotPrices_GetCost(int param_1)

{
  int iVar1;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0dfe8)) &&
     (iVar1 = *(int *)(DAT_00c0dfe4 + param_1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

