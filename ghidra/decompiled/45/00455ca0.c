
uint __fastcall ScaleMul3Shift4_Bias2(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 * 3 + ((uint)(param_1 * 3) >> 4);
  uVar1 = uVar1 + (uVar1 >> 8);
  return (uVar1 >> 0x10) + 2 + uVar1 >> 4;
}

