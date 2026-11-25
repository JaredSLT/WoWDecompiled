
uint __fastcall ClampField_6c8_To4(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x6c8);
  if (4 < uVar1) {
    uVar1 = 4;
  }
  return uVar1;
}

