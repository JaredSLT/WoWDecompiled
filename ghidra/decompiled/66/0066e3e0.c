
undefined4 GroupedInt_DispatchCase1to4(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
    uVar1 = Deref_StoreThree_Return1();
    return uVar1;
  case 2:
    uVar1 = thunk_ReturnZeroIfPtrElseConstOne();
    return uVar1;
  case 3:
    uVar1 = FormatGroupedInt64_FromPairRet1();
    return uVar1;
  case 4:
    uVar1 = NoArg_ReturnZero_B();
  }
  return uVar1;
}

