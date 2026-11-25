
void __fastcall CSimpleEditBox_ClearFocusNotifyIme(int param_1)

{
  if (DAT_00cf4dc8 == param_1) {
    CSimpleEditBox_NotifyFocusAndIme(0);
    DAT_00cf4dc8 = 0;
  }
  return;
}

