
void __thiscall GameObject_Slot4cOnStates2457(int param_1,char param_2)

{
  int iVar1;
  
  if (param_2 < '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xdc);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xd8);
    }
    if (iVar1 != 0) {
      iVar1 = CM2Model_RequireLoadedChildren(0,0);
      if ((iVar1 != 0) &&
         ((((iVar1 = *(int *)(param_1 + 0x10), iVar1 == 2 || (iVar1 == 4)) || (iVar1 == 5)) ||
          (iVar1 == 7)))) {
        Slot4c_FromInner0cOrClear(*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0xc) >> 7 & 1);
      }
    }
  }
  return;
}

