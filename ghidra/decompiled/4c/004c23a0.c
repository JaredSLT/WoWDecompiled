
undefined4 __fastcall LootSlot_ItemStatsField1c(uint param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_00b71b48 == 0 && DAT_00b71b4c == 0) {
    return 0;
  }
  if (DAT_00b71ba0 != 0) {
    if (param_1 == 0) {
      return 0;
    }
    param_1 = param_1 - 1;
  }
  if (0xf < param_1) {
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  iVar1 = ItemStats_GetOrQuery((&DAT_00b7196c)[param_1 * 7],&local_18,0,0,0);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x1c);
  }
  return 0xffffffff;
}

