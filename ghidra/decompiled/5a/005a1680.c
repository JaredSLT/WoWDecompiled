
void __thiscall CGxDeviceD3d_ResetOrPresentScene(int *param_1,int param_2)

{
  int iVar1;
  undefined1 local_50 [56];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x3cb] == 0) {
    iVar1 = (**(code **)(*(int *)param_1[0xe2a] + 0xc))((int *)param_1[0xe2a]);
    if (iVar1 == -0x7789f797) {
      CGxDeviceD3d_ReleaseRtAndQueries(0);
      CGxDeviceD3d_BuildTexLevelDesc(local_50,param_1 + 0x81);
      iVar1 = (**(code **)(*(int *)param_1[0xe2a] + 0x40))((int *)param_1[0xe2a],local_50);
      if (iVar1 == 0) {
        CGxDeviceD3d_PostResetStatesAndPresent();
        CGxDeviceD3d_ClipCursorToWindow(1);
        param_1[0x3cb] = 1;
      }
    }
    if (param_1[0x3cb] == 0) {
      return;
    }
  }
  iVar1 = param_2;
  if ((param_2 != 0) && ((*(byte *)(param_1 + 0x9a7) & 0x40) != 0)) {
    CGxDevice_ReadViewportFloats(&local_18,&local_14,&local_10,&local_c,&local_8,&param_2);
    CGxDevice_StoreViewportIfChanged(0,0x3f800000,0,0x3f800000,0,0x3f800000);
    (**(code **)(*param_1 + 0x6c))(iVar1);
    CGxDevice_StoreViewportIfChanged(local_18,local_14,local_10,local_c,local_8,param_2);
  }
  iVar1 = (**(code **)(*(int *)param_1[0xe2a] + 0xa4))((int *)param_1[0xe2a]);
  if (iVar1 == 0) {
    param_1[0xe8e] = 1;
  }
  return;
}

