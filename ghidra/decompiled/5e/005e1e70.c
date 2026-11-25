
undefined4 __fastcall ItemStats_IndexedDwordOrZero(byte param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x10) {
    uVar1 = (&DAT_00c4d4a0)[param_1];
  }
  return uVar1;
}

