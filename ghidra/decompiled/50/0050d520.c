
void __fastcall CameraClip_UndoYawWhenCountZero(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0xa8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    CameraClip_AddMouseLookYaw(-*(float *)(param_1 + 0x108));
  }
  return;
}

