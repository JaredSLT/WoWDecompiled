
void __fastcall LCD_ReleaseHandle78(int param_1)

{
  if (*(int *)(param_1 + 0x78) != -1) {
    ClsidServerBinary_InvokeSlot4(*(int *)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  }
  return;
}

