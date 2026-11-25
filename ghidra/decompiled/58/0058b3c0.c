
undefined4 __fastcall GxList_FindByNameAt44OrZero(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = GxList_FindBySStrCmpNAt44(param_2);
  return uVar1;
}

