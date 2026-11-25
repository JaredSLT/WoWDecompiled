
void __fastcall ClearField30_InvalidateRect_Hwnd14(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  InvalidateRect_HwndPlus14(1);
  return;
}

