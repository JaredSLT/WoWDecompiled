
void CameraClip_SetAttachIfCameraGuid(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = WorldFrame_GetCamera();
  if ((*(int *)(iVar1 + 0x88) == param_1) && (*(int *)(iVar1 + 0x8c) == param_2)) {
    CameraClip_SetAttachGuid(param_3,param_4);
  }
  return;
}

