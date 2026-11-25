
void __fastcall CSimpleEditBox_DeleteBackOrEraseHighlight(int param_1)

{
  if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
    CSimpleEditBox_EraseHighlightFields();
    return;
  }
  if (0 < *(int *)(param_1 + 0x36c)) {
    CSimpleEditBox_DeleteCursorRuns(0xffffffff);
  }
  return;
}

