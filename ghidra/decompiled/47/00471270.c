
undefined4 __fastcall B4231cSlot_DispatchIndex0to4(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = B4231cSlot_ReturnDwordAtPtrPlus4();
    return uVar1;
  case 1:
    uVar1 = B4231cSlot_ReturnField8IfFieldC();
    return uVar1;
  case 2:
    uVar1 = B4231cSlot_ReturnField18IfPtr1c();
    return uVar1;
  case 3:
    uVar1 = B4231cSlot_ReturnStrideCElemOrZero(*(undefined4 *)(DAT_00b42078 + 0x34));
    return uVar1;
  case 4:
    uVar1 = CharComponent_RaceIdIndexer();
    return uVar1;
  default:
    return 0;
  }
}

