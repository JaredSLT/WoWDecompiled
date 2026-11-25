
void KeyBinding_SkipTokenThenSpaces(void)

{
  int iVar1;
  
  iVar1 = KeyBinding_NextUtf8Codepoint();
  while ((iVar1 != -1 && (iVar1 != 0x20))) {
    iVar1 = KeyBinding_NextUtf8Codepoint();
  }
  KeyBinding_SkipLeadingUtf8Spaces();
  return;
}

