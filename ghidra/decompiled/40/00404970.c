
void __fastcall KeyBinding_CopyTokenUntilSpace(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_3 + -1;
  iVar1 = KeyBinding_NextUtf8Codepoint();
  while ((iVar1 != -1 && (iVar1 != 0x20))) {
    if (0 < iVar2) {
      iVar1 = 0;
      if (0 < param_3) {
        do {
          *param_2 = *(undefined1 *)(iVar1 + param_1);
          param_2 = param_2 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < param_3);
      }
      iVar2 = iVar2 - param_3;
    }
    param_1 = param_1 + param_3;
    iVar1 = KeyBinding_NextUtf8Codepoint();
  }
  *param_2 = 0;
  KeyBinding_SkipLeadingUtf8Spaces();
  return;
}

