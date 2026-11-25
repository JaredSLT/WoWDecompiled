
undefined4 CRT_i64_radix_digits_ifneg10(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
    uVar1 = 1;
  }
  CRT_i64_radix_digits(param_1,param_2,param_3,param_4,uVar1);
  return param_3;
}

