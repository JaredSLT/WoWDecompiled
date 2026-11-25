
void LimbVec_MulUsingScratch(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x140);
  *(int *)(param_3 + 0x140) = iVar1 + 1;
  LimbVec_MulLimbs(param_1,param_3);
  LimbVec_DivideKnuthOrCopy(param_3 + iVar1 * 0x14,param_2,param_3);
  *(int *)(param_3 + 0x140) = *(int *)(param_3 + 0x140) + -1;
  return;
}

