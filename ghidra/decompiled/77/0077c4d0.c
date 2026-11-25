
void __fastcall CSimpleEditBox_DeleteRunsAfterCursor(int param_1)

{
  int iVar1;
  
  iVar1 = CSimpleEditBox_CountLetterRuns(*(int *)(param_1 + 0x36c),
                       *(int *)(param_1 + 0x338) - *(int *)(param_1 + 0x36c));
  if (iVar1 != 0) {
    CSimpleEditBox_DeleteCursorRuns(iVar1);
  }
  return;
}

