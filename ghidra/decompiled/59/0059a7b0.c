
void __thiscall CGxDeviceD3d_ShowCursorIfInClient(int param_1,undefined4 param_2)

{
  tagRECT local_1c;
  tagPOINT local_c;
  
  Field2880_StoreDword(param_2);
  if ((*(int *)(param_1 + 0x2884) != 0) && (*(int *)(param_1 + 0xf2c) != 0)) {
    GetCursorPos(&local_c);
    ScreenToClient(*(HWND *)(param_1 + 0x3894),&local_c);
    GetClientRect(*(HWND *)(param_1 + 0x3894),&local_1c);
    if ((local_1c.left <= local_c.x) &&
       (((local_c.x < local_1c.right && (local_1c.top <= local_c.y)) &&
        (local_c.y < local_1c.bottom)))) {
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x30))
                (*(int **)(param_1 + 0x38a8),*(undefined4 *)(param_1 + 0x2880));
    }
  }
  return;
}

