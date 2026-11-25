
undefined4 WorldFrame_CameraCopyPoseOrFreelook(void)

{
  WorldFrame_GetCamera();
  Camera_CopyPoseOrEnterFreelook();
  return 0;
}

