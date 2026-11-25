
undefined4 __fastcall CursorInWindowRect_GetCursorPos_HwndPlus4(int param_1)

{
  BOOL BVar1;
  tagRECT local_1c;
  tagPOINT local_c;
  
  BVar1 = GetCursorPos(&local_c);
  if (BVar1 != 0) {
    BVar1 = GetWindowRect(*(HWND *)(param_1 + 4),&local_1c);
    if ((((BVar1 != 0) && (local_1c.left < local_c.x)) && (local_c.x < local_1c.right)) &&
       ((local_1c.top < local_c.y && (local_c.y < local_1c.bottom)))) {
      return 1;
    }
  }
  return 0;
}

