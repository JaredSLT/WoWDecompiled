
void __fastcall CSimpleEditBox_DeleteRunsBeforeCursor(int param_1)

{
  int iVar1;
  
  iVar1 = CSimpleEditBox_CountLetterRuns(0,*(undefined4 *)(param_1 + 0x36c));
  if (iVar1 != 0) {
    CSimpleEditBox_DeleteCursorRuns(-iVar1);
  }
  return;
}

