
undefined4 __thiscall
NotifySlot18_InvokeOr0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x1c));
    return 1;
  }
  return 0;
}

