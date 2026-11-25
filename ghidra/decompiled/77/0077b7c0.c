
undefined4 __fastcall CSimpleEditBox_EnsureFocusReturn01(int param_1)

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
  return 1;
}

