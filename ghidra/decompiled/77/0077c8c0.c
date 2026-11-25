
void __thiscall CSimpleEditBox_CursorWordLeftMaybeClear(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x36c);
  while (0 < iVar2) {
    uVar1 = KeyBinding_NextUtf8Codepoint();
    iVar2 = Crt_iswspace(uVar1);
    if (iVar2 == 0) break;
    CSimpleEditBox_ShiftCursorByRuns(0xffffffff,param_2);
    iVar2 = *(int *)(param_1 + 0x36c);
  }
  iVar2 = *(int *)(param_1 + 0x36c);
  while (0 < iVar2) {
    uVar1 = KeyBinding_NextUtf8Codepoint();
    iVar2 = Crt_iswspace(uVar1);
    if (iVar2 != 0) break;
    CSimpleEditBox_ShiftCursorByRuns(0xffffffff,param_2);
    iVar2 = *(int *)(param_1 + 0x36c);
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360))) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  }
  return;
}

