
void __fastcall LCD_ReleaseHandle7c(int param_1)

{
  int iVar1;
  
  iVar1 = CEzLcd_HandleIsSet();
  if (iVar1 != 0) {
    ClsidServerBinary_InvokeSlot7(*(undefined4 *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  }
  return;
}

