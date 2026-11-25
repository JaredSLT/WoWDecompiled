
uint * __fastcall WorldTextSwing_AdvanceRing127_ReturnSlot(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = uVar1 + 1;
  if ((int)param_1[1] < (int)(uVar1 - 0x7f)) {
    param_1[1] = uVar1 - 0x7f;
  }
  return param_1 + (uVar1 & 0x7f) * 3 + 2;
}

