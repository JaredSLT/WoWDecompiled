
void __thiscall CGxDeviceOpenGl_DispatchDisplayCase0to4(int param_1,undefined4 param_2,float *param_3,int param_4)

{
  bool bVar1;
  float *pfVar2;
  
  switch(param_2) {
  case 0:
    if ((param_4 == 1) || (param_4 == 2)) {
      *(undefined4 *)(param_1 + 0xf30) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0xf30) = 1;
    pfVar2 = (float *)CGxDevice_ReturnPtr1dc();
    if ((pfVar2[3] - pfVar2[1] < param_3[3] - param_3[1]) ||
       (pfVar2[2] - *pfVar2 < param_3[2] - *param_3)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    CGxDevice_MirrorRectInto1dc1ec(param_3);
    if (!bVar1) {
      CGxDeviceOpenGl_ReleasePbufferIfLost();
      *(undefined4 *)(param_1 + 0xf34) = 1;
      return;
    }
    CGxDeviceOpenGl_ReleasePbuffer();
    CGxDeviceOpenGl_Note888Or565Context();
    *(undefined4 *)(param_1 + 0xf34) = 1;
    return;
  case 1:
    if (*(int *)(param_1 + 0xf30) != 0) {
      CGxDevice_MirrorRectInto1dc1ec(param_3);
      *(undefined4 *)(param_1 + 0xf34) = 1;
    }
    break;
  case 2:
    CGxDeviceOpenGl_DestroyCtxRestoreGamma();
    CGxDeviceOpenGl_ApplyDisplayMode(0,param_1 + 0x204);
    return;
  case 3:
    if (DAT_00c0ed40 == 0) {
      CGxDeviceOpenGl_ApplyDisplayMode(1,param_1 + 0x204);
      return;
    }
    break;
  case 4:
    if (DAT_00c0ed40 == 0) {
      CGxDeviceOpenGl_ApplyDisplayMode(0,param_1 + 0x204);
      return;
    }
  }
  return;
}

