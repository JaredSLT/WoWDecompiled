
undefined4 __thiscall CSimpleEditBox_FocusThenCallSlot60(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1[0x35] == 0) {
    return 0;
  }
  if ((DAT_00cf4dc8 == (int *)0x0) && ((*(byte *)(param_1 + 0xc6) & 1) != 0)) {
    CSimpleEditBox_TakeFocusNotifyIme();
  }
  else if (param_1 != DAT_00cf4dc8) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 0x60))(param_2);
  return uVar1;
}

