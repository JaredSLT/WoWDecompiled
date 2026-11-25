
uint __thiscall ClearIfBit0_Field4cOr9c(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x4c);
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x9c);
  }
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

