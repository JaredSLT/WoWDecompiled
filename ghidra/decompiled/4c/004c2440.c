
int __fastcall LootSlotIsCoin_Amount(int param_1)

{
  int iVar1;
  
  if (((DAT_00b71b48 == 0 && DAT_00b71b4c == 0) || (DAT_00b71ba0 < 1)) ||
     (iVar1 = DAT_00b71ba0, param_1 != 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

