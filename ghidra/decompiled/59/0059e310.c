
void __thiscall CGxDeviceOpenGl_BindOrDisableShaderPath(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    switch(*(undefined4 *)(param_1 + 0x2d4)) {
    case 5:
      CGxDeviceOpenGl_ApplyCachedState(0x44,0,0);
      return;
    case 6:
    case 7:
    case 8:
      CGxDeviceOpenGl_ApplyCachedState(0x44,0,0);
      CGxDeviceOpenGl_ApplyCachedState(0x46,0,0);
      return;
    case 10:
      CGxDeviceOpenGl_ApplyCachedState(0x47,0,0);
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x20) == 0) {
      CGxDeviceOpenGl_LoadArbFp1(param_2);
    }
    switch(*(undefined4 *)(param_1 + 0x2d4)) {
    case 5:
      iVar1 = *(int *)(param_2 + 0x5c);
      if (iVar1 != 0) {
        CGxDeviceOpenGl_SetupNvGeneralCombiners();
        CGxDeviceOpenGl_ApplyCachedState(0x45,*(undefined1 *)(iVar1 + 9),0);
        CGxDeviceOpenGl_ApplyCachedState(0x44,1,0);
      }
      break;
    case 6:
    case 7:
    case 8:
      iVar1 = *(int *)(param_2 + 0x5c);
      if (iVar1 != 0) {
        CGxDeviceOpenGl_SetupNvGeneralCombiners();
        CGxDeviceOpenGl_ApplyFourNvTexStages();
        CGxDeviceOpenGl_ApplyCachedState(0x45,*(undefined1 *)(iVar1 + 9),0);
        CGxDeviceOpenGl_ApplyCachedState(0x44,1,0);
        CGxDeviceOpenGl_ApplyCachedState(0x46,1,0);
        return;
      }
      break;
    case 10:
      (*DAT_00c0f3a4)(0x8804,*(undefined4 *)(param_2 + 0x20));
      CGxDeviceOpenGl_ApplyCachedState(0x47,1,0);
      return;
    }
  }
  return;
}

