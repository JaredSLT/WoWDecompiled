
void __fastcall LCD_Clear84And70(int param_1)

{
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}

