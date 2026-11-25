
undefined4 __fastcall Call_DAT_00b71e5c_Slot8_OrZero(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_00b71e5c != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_00b71e5c + 8))(param_1);
    return uVar1;
  }
  return 0;
}

