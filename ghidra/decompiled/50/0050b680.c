
undefined4 WorldFrame_CameraNextView(void)

{
  WorldFrame_GetCamera();
  CameraClip_NextView();
  return 0;
}

