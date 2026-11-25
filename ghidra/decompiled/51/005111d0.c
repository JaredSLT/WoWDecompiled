
void __fastcall CameraClip_EnterFearYaw(int param_1)

{
  CameraClip_PushYawFacing();
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xffffbfff | 0x1000;
  return;
}

