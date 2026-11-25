
void __thiscall CSimpleEditBox_CursorRunRight(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x338)) {
    CSimpleEditBox_ShiftCursorByRuns(1,param_2);
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360))) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  }
  return;
}

