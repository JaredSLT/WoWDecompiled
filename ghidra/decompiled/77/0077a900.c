
undefined4 __thiscall CSimpleEditBox_FocusThenInsertKeyChar(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xd4) == 0) {
    return 0;
  }
  if ((DAT_00cf4dc8 == 0) && ((*(byte *)(param_1 + 0x318) & 1) != 0)) {
    CSimpleEditBox_TakeFocusNotifyIme();
  }
  else if (param_1 != DAT_00cf4dc8) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  CSimpleEditBox_InsertKeyChar(*(undefined4 *)(param_2 + 0x10));
  return 1;
}

