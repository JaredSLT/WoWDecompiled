
undefined4 __fastcall Field34_ReturnIndexedDwordIfLe14(int param_1)

{
  undefined4 uVar1;
  
  if (0xe < param_1) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = Field34_ReturnIndexedDword(param_1);
  return uVar1;
}

