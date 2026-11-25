
undefined4 __fastcall CGxDevice_CallVfuncE8OrZero(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c0ed38 + 0xe8))(param_1,param_2);
  return uVar1;
}

