
void __fastcall CSimpleEditBox_DeleteWordBackOrHighlight(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
    CSimpleEditBox_EraseHighlightFields();
    return;
  }
  iVar2 = *(int *)(param_1 + 0x36c);
  while (0 < iVar2) {
    WalkField330DownToNonzero(iVar2);
    uVar1 = KeyBinding_NextUtf8Codepoint();
    iVar2 = Crt_iswspace(uVar1);
    if (iVar2 == 0) break;
    CSimpleEditBox_DeleteCursorRuns(0xffffffff);
    iVar2 = *(int *)(param_1 + 0x36c);
  }
  iVar2 = *(int *)(param_1 + 0x36c);
  while( true ) {
    if (iVar2 < 1) {
      return;
    }
    WalkField330DownToNonzero(iVar2);
    uVar1 = KeyBinding_NextUtf8Codepoint();
    iVar2 = Crt_iswspace(uVar1);
    if (iVar2 != 0) break;
    CSimpleEditBox_DeleteCursorRuns(0xffffffff);
    iVar2 = *(int *)(param_1 + 0x36c);
  }
  return;
}

