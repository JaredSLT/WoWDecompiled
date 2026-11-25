
undefined4 ReturnZeroIfPtrElseConstOne(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    return 0;
  }
  uVar1 = Const_ReturnOne(param_1[1],param_1[2]);
  return uVar1;
}

