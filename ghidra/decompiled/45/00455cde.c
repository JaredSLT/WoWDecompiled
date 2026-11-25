
uint __fastcall ScaleMul7Shift6_Bias2(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 * 7 + ((uint)(param_1 * 7) >> 6);
  uVar1 = uVar1 + (uVar1 >> 0xc);
  return (uVar1 >> 0x18) + 2 + uVar1 >> 6;
}

