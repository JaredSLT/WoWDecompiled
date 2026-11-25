
undefined4 __fastcall FontString_PackFlagsIfFont(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    uVar1 = FontObj_PackFlags180();
    return uVar1;
  }
  return 0;
}

