
void __thiscall CGxDeviceD3d_ClipCursorToWindow(int param_1,int param_2)

{
  tagRECT local_14;
  
  if ((param_2 != 0) && (*(undefined4 *)(param_1 + 0x3a5c) = 1, *(char *)(param_1 + 0x20b) == '\0'))
  {
    GetWindowRect(*(HWND *)(param_1 + 0x3894),&local_14);
    ClipCursor(&local_14);
  }
  return;
}

