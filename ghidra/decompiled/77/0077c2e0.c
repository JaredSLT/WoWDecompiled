
void __fastcall CSimpleEditBox_DeleteForwardOrEraseHighlight(int param_1)

{
  if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
    CSimpleEditBox_EraseHighlightFields();
    return;
  }
  if (*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x338)) {
    CSimpleEditBox_DeleteCursorRuns(1);
  }
  return;
}

