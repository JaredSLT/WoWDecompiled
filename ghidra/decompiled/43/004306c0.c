
undefined4 __thiscall TrackMouseLeave_NotifySlot0C_Code3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  tagTRACKMOUSEEVENT local_14;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + uVar3 * 4) + 0x24))(param_2,param_3);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    uVar2 = CursorInWindowRect_GetCursorPos_HwndPlus4();
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    if (*(int *)(param_1 + 0x30) != 0) {
      local_14.hwndTrack = *(HWND *)(param_1 + 4);
      local_14.cbSize = 0x10;
      local_14.dwFlags = 2;
      _TrackMouseEvent(&local_14);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    if ((*(int *)(param_1 + 0x2c) != 0) && (iVar1 == 0)) {
      uVar2 = NotifySlot0C_InvokeKeep1(0xffffffff,3,0);
      return uVar2;
    }
  }
  return 0;
}

