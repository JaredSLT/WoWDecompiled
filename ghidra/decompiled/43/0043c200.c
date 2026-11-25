
uint __thiscall Find_Plus628_Node_Field10_OrZero(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x628);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    if (*(int *)(uVar1 + 0x10) == param_2) {
      return uVar1;
    }
  }
  return 0;
}

