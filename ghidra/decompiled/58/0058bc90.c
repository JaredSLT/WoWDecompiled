
undefined4 __fastcall CGxDevice_DeviceAdapterInfer(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_13c [28];
  uint local_120;
  uint local_a4;
  ushort local_70;
  undefined4 local_c;
  int *local_8;
  
  uVar2 = 0;
  *param_1 = 0;
  local_c = 0;
  local_8 = (int *)0x0;
  iVar1 = CGxDeviceD3d__ILoadD3dLib();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(*local_8 + 0x38))(local_8,0,1,local_13c);
  if (-1 < iVar1) {
    if ((((local_120 & 0x10000) == 0) || (local_a4 < 3)) || (local_70 < 0x101)) {
      if (((local_120 & 0x10000) == 0) || (local_a4 < 2)) {
        *param_1 = 0;
      }
      else {
        *param_1 = 1;
      }
    }
    else {
      *param_1 = 2;
    }
    uVar2 = 1;
  }
  CGxDeviceD3d_ReleaseAndFreeLib();
  CGxDevice_LogIfFileOpen(s_CGxDevice__DeviceAdapterInfer____0085a8f0,uVar2,*param_1);
  return uVar2;
}

