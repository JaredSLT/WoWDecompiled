
undefined4 __thiscall
NotifySlot0C_InvokeKeep1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x10));
  }
  return 1;
}

