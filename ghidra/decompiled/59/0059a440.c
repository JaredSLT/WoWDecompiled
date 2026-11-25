
void __thiscall CGxDevice_DeviceOverrideAndStore(int param_1,int param_2,int param_3)

{
  CGxDevice_DeviceOverride(param_2,param_3);
  if (param_2 == 0) {
    *(int *)(param_1 + 0x2d4) = param_3;
  }
  else if (param_2 == 7) {
    *(uint *)(param_1 + 0x298) = (uint)(param_3 != 0);
    return;
  }
  return;
}

