
void LCD_ReleaseGfxAndLastClsid(void)

{
  LONG LVar1;
  
  thunk_LCDGfx_ReleaseFramebuffer();
  LCD_CallVirt84And88();
  if (0 < DAT_00cf0728) {
    LVar1 = InterlockedDecrement(&DAT_00cf0728);
    if (LVar1 == 0) {
      ClsidServerBinary_ReleaseAndFree();
      return;
    }
  }
  return;
}

