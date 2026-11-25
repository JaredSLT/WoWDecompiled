
undefined4 __fastcall CallField60OrZero(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x60) == (code *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x60))();
  return uVar1;
}

