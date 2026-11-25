
undefined4 __thiscall CGxDeviceD3d_TryCreateReturn1(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  param_1[0xe27] = 0;
  CGxDevice_CopyDwords14At204(param_2,param_3);
  param_1[0xe25] = param_2;
  iVar1 = CGxDeviceD3d_GetCapsOrDisplayMode();
  if (iVar1 != 0) {
    iVar1 = CGxDeviceD3d_CreateDeviceLogCaps(param_3);
    if (iVar1 != 0) {
      iVar1 = CGxDevice_CopyDwords14At204(param_2,param_3);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  (**(code **)(*param_1 + 0x24))();
  return 0;
}

