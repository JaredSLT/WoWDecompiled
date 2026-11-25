
undefined4 __fastcall RebaseSpan_CountTimes4_Field0x21(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  
  uVar1 = param_3[1];
  if (param_2 < uVar1) {
    return 0;
  }
  if (param_2 < uVar1 + *param_3 * 4) {
    return 0;
  }
  if (*param_3 != 0) {
    param_3[1] = uVar1 + param_1;
    return 1;
  }
  param_3[1] = 0;
  return 1;
}

