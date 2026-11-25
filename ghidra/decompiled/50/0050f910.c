
void __fastcall Camera_CopyPoseOrEnterFreelook(int param_1)

{
  if ((*(byte *)(param_1 + 0x90) & 1) != 0) {
    Camera_EnterNormalCopyPose(0);
    return;
  }
  thunk_Camera_EnterFreelook();
  return;
}

