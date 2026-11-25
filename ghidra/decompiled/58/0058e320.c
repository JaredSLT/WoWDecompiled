
void __thiscall CGxDevice_StoreOverrideCase(int param_1,undefined4 param_2,int param_3)

{
  CGxDevice_DeviceOverride(param_2,param_3);
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x2d4) = param_3;
    return;
  case 1:
    if (param_3 == 0) {
      DAT_00c0f2bc = param_3;
      return;
    }
    break;
  case 2:
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x3a78) = 0;
      return;
    }
    break;
  case 3:
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x3a84) = 0;
      return;
    }
    break;
  case 4:
    if (param_3 != 0) {
      *(undefined4 *)(param_1 + 0x3a60) = 1;
      return;
    }
    break;
  case 5:
    if (param_3 != 0) {
      *(undefined4 *)(param_1 + 0x3a6c) = 1;
      return;
    }
    break;
  case 6:
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x39dc) = 0x2402;
      return;
    }
    *(undefined4 *)(param_1 + 0x39dc) = 0x8512;
    return;
  case 7:
    *(uint *)(param_1 + 0x298) = (uint)(param_3 != 0);
  }
  return;
}

