
int __fastcall KeyBinding_SkipLeadingUtf8Spaces(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = KeyBinding_NextUtf8Codepoint();
  iVar2 = param_1;
  while ((iVar1 != -1 && (iVar1 == 0x20))) {
    iVar2 = iVar2 + param_1;
    iVar1 = KeyBinding_NextUtf8Codepoint();
  }
  return iVar2;
}

