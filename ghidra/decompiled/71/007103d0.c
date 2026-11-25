
undefined4 __thiscall CM2Model_RequireLoadedChildren(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_2 != 0) {
      CM2Model_ReportStalled(0);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
  }
  if ((param_3 != 0) && (*(int *)(param_1 + 0x1e8) == 0)) {
    for (iVar1 = *(int *)(param_1 + 0x1dc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1e4)) {
      iVar2 = CM2Model_RequireLoadedChildren(param_2,1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x1e8) = 1;
  }
  return 1;
}

