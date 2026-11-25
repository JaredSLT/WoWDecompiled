
void __fastcall CSimpleEditBox_InsertClipboardUtf8(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = (char *)OsClipboard_GetText();
  if (pcVar3 != (char *)0x0) {
    cVar2 = *pcVar3;
    while (cVar2 != '\0') {
      uVar4 = KeyBinding_NextUtf8Codepoint();
      CSimpleEditBox_InsertKeyChar(uVar4);
      pcVar1 = pcVar3 + param_1;
      pcVar3 = pcVar3 + param_1;
      cVar2 = *pcVar1;
    }
    OsClipboard_FreeText();
  }
  return;
}

