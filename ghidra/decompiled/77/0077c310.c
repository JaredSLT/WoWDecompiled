
void __fastcall CSimpleEditBox_DeleteWordFwdOrHighlight(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
    CSimpleEditBox_EraseHighlightFields();
    return;
  }
  if (*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x338)) {
    do {
      uVar1 = KeyBinding_NextUtf8Codepoint();
      iVar2 = Crt_iswspace(uVar1);
      if (iVar2 == 0) break;
      CSimpleEditBox_DeleteCursorRuns(1);
    } while (*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x338));
  }
  if (*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x338)) {
    do {
      uVar1 = KeyBinding_NextUtf8Codepoint();
      iVar2 = Crt_iswspace(uVar1);
      if (iVar2 != 0) {
        return;
      }
      CSimpleEditBox_DeleteCursorRuns(1);
    } while (*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x338));
  }
  return;
}

