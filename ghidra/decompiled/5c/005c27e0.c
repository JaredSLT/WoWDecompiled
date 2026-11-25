
undefined4 __fastcall CGxFont_ReturnField80OrZero(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = CGxFont_ReturnField80AfterLayout(param_2);
  return uVar1;
}

