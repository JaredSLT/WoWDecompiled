
void __fastcall CSimpleEditBox_TakeFocusNotifyIme(int param_1)

{
  if ((*(int *)(param_1 + 0xd4) != 0) && (param_1 != DAT_00cf4dc8)) {
    if (DAT_00cf4dc8 != 0) {
      CSimpleEditBox_NotifyFocusAndIme(0);
    }
    DAT_00cf4dc8 = param_1;
    CSimpleEditBox_NotifyFocusAndIme(1);
  }
  return;
}

