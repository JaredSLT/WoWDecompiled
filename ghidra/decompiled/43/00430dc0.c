
bool __fastcall GetFocus_EqualsHwndPlus14(int param_1)

{
  HWND pHVar1;
  
  pHVar1 = GetFocus();
  return pHVar1 == *(HWND *)(param_1 + 0x14);
}

