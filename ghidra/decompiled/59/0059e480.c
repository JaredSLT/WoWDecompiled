
void __thiscall CGxDeviceOpenGl_BindOrClearArbProgram(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x2d0);
    if (iVar1 == 2) {
      CGxDeviceOpenGl_ApplyCachedState(0x48,0,0);
      return;
    }
    if ((2 < iVar1) && (iVar1 < 5)) {
      CGxDeviceOpenGl_ApplyCachedState(0x49,0,0);
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x20) == 0) {
      GfxShader_UploadArbProgramStore2c(param_2);
    }
    iVar1 = *(int *)(param_1 + 0x2d0);
    if (iVar1 == 2) {
      (*DAT_00c0f3a4)(0x8620,*(undefined4 *)(param_2 + 0x20));
      CGxDeviceOpenGl_ApplyCachedState(0x48,1,0);
    }
    else if ((2 < iVar1) && (iVar1 < 5)) {
      (*DAT_00c0f378)(0x8620,*(undefined4 *)(param_2 + 0x20));
      CGxDeviceOpenGl_ApplyCachedState(0x49,1,0);
      return;
    }
  }
  return;
}

