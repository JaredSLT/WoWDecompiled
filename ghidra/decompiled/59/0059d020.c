
void __thiscall CGxDeviceOpenGl_BindStageOrClear3(int param_1,uint param_2,int param_3)

{
  if (param_2 < *(uint *)(param_1 + 0x23c)) {
    CGxDeviceOpenGl_ApplyCachedState(2,param_2,0);
    if (param_3 != 0) {
      CGxDeviceOpenGl_ApplyCachedState(param_2 + 3,*(undefined4 *)(&DAT_00809ab8 + *(int *)(param_3 + 0x30) * 4),0);
      CGxDeviceOpenGl_BindGlTextureCache3a88(param_3,param_2);
      CGxDeviceOpenGl_GenBindUploadTexMips(param_3,param_2);
      CGxDevice_AddMipSizeIfFmtChanged(param_3);
      return;
    }
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 3,0,0);
  }
  return;
}

