
undefined8 __fastcall ReturnQword18_WhenField31cEven(int param_1)

{
  uint uVar1;
  
  if (((*(uint *)(param_1 + 0x31c) & 1) == 0) && (*(uint *)(param_1 + 0x31c) != 0)) {
    uVar1 = *(uint *)(param_1 + 0x31c);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    return *(undefined8 *)(uVar1 + 0x18);
  }
  return 0;
}

