
undefined4 Item_C_RefreshEquippedVisual(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0xad);
  if (iVar1 != 0) {
    Item_C_UpdateEquippedModel();
  }
  return 1;
}

