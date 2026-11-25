
void __thiscall CSimpleEditBox_CursorRunToNextNl(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x36c);
  if (iVar1 < *(int *)(param_1 + 0x338)) {
    do {
      if (*(char *)(iVar1 + *(int *)(param_1 + 0x32c)) == '\n') break;
      CSimpleEditBox_ShiftCursorByRuns(1,param_2);
      iVar1 = *(int *)(param_1 + 0x36c);
    } while (iVar1 < *(int *)(param_1 + 0x338));
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360))) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  }
  return;
}

