
void __fastcall OsGui_TrackLeaveClampDragRect(int param_1)

{
  BOOL BVar1;
  tagTRACKMOUSEEVENT local_2c;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    local_2c.hwndTrack = *(HWND *)(param_1 + 0x14);
    local_2c.cbSize = 0x10;
    local_2c.dwFlags = 2;
    BVar1 = _TrackMouseEvent(&local_2c);
    *(BOOL *)(param_1 + 0x34) = BVar1;
  }
  OsGui_ApplySysCursor_EitherField34();
  if (*(int *)(param_1 + 0x38) != 0) {
    local_8 = 0;
    local_c = 0;
    Cursor_StoreScreenPos();
    local_1c = *(int *)(param_1 + 0x44);
    local_18 = *(int *)(param_1 + 0x48);
    local_14 = *(int *)(param_1 + 0x4c);
    local_10 = *(int *)(param_1 + 0x50);
    if ((*(uint *)(param_1 + 4) & 0x10000) == 0) {
      local_18 = local_18 + (local_8 - *(int *)(param_1 + 0x3c));
      if (local_18 <= *(int *)(param_1 + 0x30)) {
        local_18 = *(int *)(param_1 + 0x30);
      }
      if (*(int *)(param_1 + 0x2c) <= local_18) {
        local_18 = *(int *)(param_1 + 0x2c);
      }
      local_10 = local_10 + (local_18 - *(int *)(param_1 + 0x48));
    }
    else {
      local_1c = local_1c + (local_c - *(int *)(param_1 + 0x40));
      if (local_1c <= *(int *)(param_1 + 0x30)) {
        local_1c = *(int *)(param_1 + 0x30);
      }
      if (*(int *)(param_1 + 0x2c) <= local_1c) {
        local_1c = *(int *)(param_1 + 0x2c);
      }
      local_14 = local_14 + (local_1c - *(int *)(param_1 + 0x44));
    }
    SetWindowPos_rect_flags_14();
    OsGui_DispatchPairCallback(0);
  }
  return;
}

