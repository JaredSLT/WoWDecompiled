
undefined4 __thiscall CSimpleEditBox_OnDragExtendHighlight(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  iVar1 = CSimpleFrame_ArmDragThenHitTest(param_2);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x364) != 0) {
      iVar2 = CSimpleEditBox_HitTestCharIndex(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),&param_2);
      if (iVar2 != 0) {
        ExtendRangeFromField36cSetFlag2(param_2 - *(int *)(param_1 + 0x36c));
        ClampStoreField36cSetFlag4(param_2);
      }
    }
    return 1;
  }
  return 0;
}

