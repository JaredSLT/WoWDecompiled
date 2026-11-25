
undefined4 __fastcall Unit_Return1OrGuidNonZeroIfFlagOff(int param_1)

{
  char cVar1;
  
  if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0xb & 1) == 0) {
    cVar1 = Guid_ReadQwordNonZero();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

