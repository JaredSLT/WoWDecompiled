
int __fastcall Merchant_QueryItemStats(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 == 0) {
    return 0;
  }
  local_18 = DAT_00bddfa0;
  local_14 = DAT_00bddfa4;
  iVar1 = ItemStats_GetOrQuery(param_1,&local_18,thunk_Merchant_ReleaseQueryAndSignal,0,0);
  if (iVar1 == 0) {
    DAT_00bddfb0 = DAT_00bddfb0 + 1;
  }
  return iVar1;
}

