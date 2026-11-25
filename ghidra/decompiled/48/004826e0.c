
void WorldFrame_CursorForGameObj(void)

{
  int iVar1;
  undefined1 local_108 [260];
  
  iVar1 = GameObject_C_CursorCode();
  if (iVar1 == 0) {
    thunk_GxPalette_StoreBe2c2cThenBlit();
  }
  else {
    GxPalette_StoreBe2c2cThenBlit();
    if (iVar1 == 0x29) {
      GameObject_C_FormatCursorBlp(local_108,0x104);
      Cursor_LoadBlp32Mode29();
      return;
    }
  }
  return;
}

