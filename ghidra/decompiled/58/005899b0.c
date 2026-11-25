
undefined4 __fastcall thunk_CGxDevice_DeviceAdapterInfer(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_13c [28];
  uint uStack_120;
  uint uStack_a4;
  ushort uStack_70;
  undefined4 uStack_c;
  int *piStack_8;
  
  uVar2 = 0;
  *param_1 = 0;
  uStack_c = 0;
  piStack_8 = (int *)0x0;
  iVar1 = CGxDeviceD3d__ILoadD3dLib();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(*piStack_8 + 0x38))(piStack_8,0,1,auStack_13c);
  if (-1 < iVar1) {
    if ((((uStack_120 & 0x10000) == 0) || (uStack_a4 < 3)) || (uStack_70 < 0x101)) {
      if (((uStack_120 & 0x10000) == 0) || (uStack_a4 < 2)) {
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

