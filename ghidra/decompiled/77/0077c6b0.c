
void __thiscall CSimpleEditBox_ShiftCursorByRuns(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  iVar1 = CSimpleEditBox_SumRunSpan(*(undefined4 *)(param_1 + 0x36c),param_2,1);
  if (param_2 < 0) {
    iVar1 = -iVar1;
  }
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
      *(undefined4 *)(param_1 + 0x360) = 0;
      *(undefined4 *)(param_1 + 0x35c) = 0;
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
    }
  }
  else {
    if (*(int *)(param_1 + 0x35c) == *(int *)(param_1 + 0x360)) {
      CopyField36cIntoRangeEnds();
    }
    ExtendRangeFromField36cSetFlag2(iVar1);
  }
  *(int *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + iVar1;
  *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 4;
  return;
}

