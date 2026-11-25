
void LimbVec_DivideUnderField154(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
  LimbVec_DivideKnuthOrCopy(param_2,param_3,param_1 + 0x14);
  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
  return;
}

