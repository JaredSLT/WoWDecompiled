
void __thiscall CSimpleEditBox_CursorRunToPrevNl(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x36c);
  while ((0 < iVar1 && (*(char *)(iVar1 + -1 + *(int *)(param_1 + 0x32c)) != '\n'))) {
    CSimpleEditBox_ShiftCursorByRuns(0xffffffff,param_2);
    iVar1 = *(int *)(param_1 + 0x36c);
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360))) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  }
  return;
}

