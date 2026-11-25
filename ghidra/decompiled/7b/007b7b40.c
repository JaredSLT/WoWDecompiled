
void __thiscall M2Model_SetFlag148Bit2(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 << 2 ^ *(uint *)(param_1 + 0x148)) & 4 ^ *(uint *)(param_1 + 0x148);
  *(uint *)(param_1 + 0x148) = uVar1;
  if ((uVar1 & 4) == 0) {
    *(uint *)(param_1 + 0x148) = uVar1 & 0xfffffffe;
  }
  return;
}

