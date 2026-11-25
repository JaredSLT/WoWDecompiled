
undefined4 __thiscall CM2Model_RequireTexturesAndChildren(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x10) == 0) && (param_2 != 0)) {
    CM2Model_ReportStalled(0);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    uVar3 = 0;
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0x130) + 0x5c) != 0) {
      do {
        if ((*(int *)(*(int *)(param_1 + 0xa4) + uVar3 * 4) != 0) &&
           (iVar1 = Texture_WaitField140OrError57(0), iVar1 == 0)) {
          return 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(*(int *)(*(int *)(param_1 + 0x30) + 0x130) + 0x5c));
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  if ((param_3 != 0) && (*(int *)(param_1 + 0x1ec) == 0)) {
    for (iVar1 = *(int *)(param_1 + 0x1dc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1e4)) {
      iVar2 = CM2Model_RequireTexturesAndChildren(param_2,1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x1ec) = 1;
  }
  return 1;
}

