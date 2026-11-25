
undefined4 __fastcall Field140_ReturnThunkOrZero(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x140) != 0)) {
    uVar1 = thunk_Field48_Return1WhenTwoBytesClear();
    return uVar1;
  }
  return 0;
}

