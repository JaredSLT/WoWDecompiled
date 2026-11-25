
undefined4 WorldFrame_CameraPrevView(void)

{
  WorldFrame_GetCamera();
  CameraClip_PrevView();
  return 0;
}

