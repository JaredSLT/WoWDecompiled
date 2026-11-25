
void __thiscall M2Model_ApplyXformAt17c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_44 [64];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x17c) != 0) {
        M2Model_TransformTwoSpans(*(int *)(param_1 + 0x17c));
      }
      *(undefined4 *)(param_1 + 0x17c) = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x17c);
      *(int *)(param_1 + 0x17c) = param_2;
      if (iVar1 == 0) {
        uVar2 = Mat44_StoreScaledRigidInverse(local_44,0x3f800000);
        M2Model_TransformTwoSpans(uVar2);
      }
    }
    for (iVar1 = *(int *)(param_1 + 0x1dc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1e4)) {
      if (*(int *)(iVar1 + 0x1d4) != 0xffff) {
        M2Model_ApplyXformAt17c(param_2);
      }
    }
  }
  return;
}

